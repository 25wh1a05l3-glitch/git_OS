# include <stdio.h>

int main(){
	int n;
	printf("Enter the number of processes:");
	scanf("%d", &n);
	int AT[n], BT[n],CT[n],ST[n],TAT[n],WT[n],RT[n],P[n];
	int current_time = 0;
	float avg_WT, avg_TAT;
	float sum_WT=0,sum_TAT=0;
	if(n > 0){
	for(int i=0;i<n;i++){
	  printf("Enter the Arrival time and Burst time of p %d:",i+1);
          scanf("%d %d",&AT[i], &BT[i]);
	  if(BT[i] <=  0 || AT[i] < 0){
		  printf("Burst Time should be positive and Arrival time should be non-negative.");
	          return 1;
	  }
	}
	for(int i=0;i < n;i++){
		P[i] = i+1;
	}
	for(int i=0;i < n-1;i++){
           for(int j =0;j<n-i-1;j++){
		if(AT[j] > AT[j+1]){
		    int temp = AT[j];
		    AT[j] = AT[j+1];
		    AT[j+1] = temp;

		    temp = BT[j];
		    BT[j] = BT[j+1];
		    BT[j+1] = temp;

		   temp = P[j];
		   P[j] = P[j+1];
		   P[j+1]=temp;
		}
	    }
	}
	printf("\nProcess\tAT\tBT\tCT\tST\tTAT\tWT\tRT\n");
	for(int i=0; i < n; i++){
	   	if(current_time < AT[i]){
			current_time = AT[i];
		}
	ST[i] = current_time;
	CT[i] = ST[i] + BT[i];
	current_time = CT[i];
	TAT[i] = CT[i] - AT[i];
	WT[i] = TAT[i] - BT[i];
	RT[i] = ST[i] - AT[i];
	sum_WT += WT[i];
	sum_TAT += TAT[i]; 
	printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d\n",P[i],AT[i],BT[i],CT[i],ST[i],TAT[i],WT[i],RT[i]);
	}
	avg_WT = sum_WT / n;
        avg_TAT = sum_TAT / n;
	printf("Average of Waiting Time: %.2f\n", avg_WT);
	printf("Average of Turn Around Time: %.2f\n",avg_TAT);
	}else{
		printf("Number of processes should be positive");
	}
	return 0;
}
