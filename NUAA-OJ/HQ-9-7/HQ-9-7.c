#include <stdio.h>

#define max_arrlenth 1001

int isPeak(const double *arr, int size, int loc);
int findPeaks(const double *arr, int size, int *OutArr_loc, double *OutArr_val);
double peakAverage(const double *val, int size);

int main() {
  int size;
  scanf("%d", &size);

  double arr[max_arrlenth], OutArr_val[max_arrlenth] = {0};
  int OutArr_loc[max_arrlenth] = {0};

  for (int i = 0; i < size; i++) {
    scanf("%lf", &arr[i]);
  }

  if (size == 1) {
    printf("%d\n%d\n%.2lf\n%.2lf\n", 1, 1, arr[0],arr[0]);
    return 0;
  }

  int num_of_peak = findPeaks(arr, size, OutArr_loc, OutArr_val);

  if (peakAverage(OutArr_val, num_of_peak) == 0) {
    printf("No peak");
    return 0;
  }
  printf("%d\n", num_of_peak);
  for (int i = 0; i < num_of_peak; i++) {
    printf("%d ", OutArr_loc[i]);
  }
  printf("\n");
  for (int i = 0; i < num_of_peak; i++) {
    printf("%.2lf ", OutArr_val[i]);
  }
  printf("\n");

  printf("%.2lf", peakAverage(OutArr_val, num_of_peak));
  printf("\n");
  return 0;
}

int isPeak(const double *arr, int size, int loc) 
{
  if (loc == 0) {
    if (arr[loc] > arr[loc + 1]) {
      return 1;
    }
  } else if (loc == size - 1) {
    if (arr[loc] > arr[loc - 1]) {
      return 1;
    }
  } else {
    if (arr[loc] > arr[loc - 1] && arr[loc] > arr[loc + 1]) {
      return 1;
    }
  }

  return 0;
}

int findPeaks(const double *arr, int size, int *OutArr_loc, double *OutArr_val)
{
  int loc_of_out_arr = 0;
  for (int i = 0; i < size; i++) {
    if (isPeak(arr, size, i) == 1) {
      OutArr_loc[loc_of_out_arr] = i + 1;
      OutArr_val[loc_of_out_arr] = arr[i];
      loc_of_out_arr++;
    }
  }
  return loc_of_out_arr;
}

double peakAverage(const double *val, int size)
{
    if (size == 0) {
        return 0.0;
    }

    double sum = 0.0;
    for (int i = 0; i < size;i++) {
        sum += *(val + i);
    }

    return sum / size;
}
