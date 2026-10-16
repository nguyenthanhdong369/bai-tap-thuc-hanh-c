#include <stdio.h>

int main() {

  int day;
  printf("nhap ngay:");
  scanf("%d",&day);
  
  switch(day){
  
    case 1:
	     printf(" Thu 2");
    case 2:
	     printf("Thu 3");
	case 3:
	     printf("Thu 4");
    case 4: 
	     printf("Thu 5");
	case 5:
	      printf("Thu 6");
	case 6:
	      printf("Thu 7");
	case 7:
	      printf("Chu nhat");
	default:
	     printf("loi ");	 		 	 	  
}
  return 0;
}
