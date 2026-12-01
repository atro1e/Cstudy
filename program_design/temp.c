#include <stdio.h>


int multi_times(int base_num,int times);
void USSMissouri(int max_val,int min_val);
int number_length(int num);


int main()
{
  int min_val,max_val;
  scanf("%d %d",&min_val,&max_val);

  USSMissouri(max_val, min_val);

  return 0;
}


int number_length(int num)
{
  int length = 0;
  while (num != 0) {
    num /= 10;
    length ++;
  }
  return length;
}

int multi_times(int base_num,int times){  //算basenum的times次方
  int output = 1;
  for (int i = 0; i < times; i++) {
  output = output * base_num;
  }
  return output;
}

void USSMissouri(int max_val,int min_val)
{
  for(int i = min_val;i <= max_val;i++){
    int i_ori_val = i;
    int i_length = number_length(i);
    int out = 0;
    for (int j = i_length; j > 0; j--) {
      int duke_num_val = i_ori_val / multi_times(10, j-1); 
      out = out + multi_times(duke_num_val, i_length);
      i_ori_val = i_ori_val %  multi_times(10, j-1); 
    }

    if (out == i) {
      printf("%d\n",i);
    }
  }
}