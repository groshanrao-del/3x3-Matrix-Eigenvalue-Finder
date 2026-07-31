#include<stdio.h>
#define n 3
int main(){
int mat[n][n],sum=0,sum1=0,i,j,sum2=0,d=0,d1=0,d3=0,det=0,c=0,x=0,sum4=0;
printf("enter matrix which you desire to find the eigen values:\n");
//the code is only for 3x3 matrix and it only finds eigen values of integers.
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
printf("element(%d,%d):",i,j);
scanf("%d",&mat[i][j]);
}
}
printf("\nentered matrix:\n");
for (i=0;i<n;i++){
for (j=0;j<n;j++){
printf("%d ",mat[i][j]);
}printf("\n");
}
// now the real game begins....
for (i=0;i<n;i++){
sum+=mat[i][i];
}
d1=sum;
printf("\nthe trace of matrix is:%d\n",d1);
for (i=0;i<n;i++){
for (j=0;j<n;j++){
if (i!=j && i<j)
sum1+=mat[i][j]*mat[j][i];
}
}
for (i=0;i<n;i++){
for (j=0;j<n;j++){
if (i!=j && i<j)
sum2+=mat[i][i]*mat[j][j];
}
}
d= (sum2)-(sum1);
printf("the minor of major elements in diagonal %d\n",d);
for (i = 0; i < n; i++) {
det = det + (mat[0][i] * (mat[1][(i + 1) % 3] * mat[2][(i + 2) % 3] - mat[1][(i + 2) % 3] * mat[2][(i + 1) % 3]));
}
d3=det;
printf("the det of given matrix %d:",d3);

printf("\nthe eigen values are:");

int roots[3];      // store the 3 roots (with multiplicity) here
int found=0;

for (i=-10;i<=10 && found<3;i++){
    int sum3 = (i*i*i)-(d1*i*i)+(d*i)-d3;
    if (sum3==0){
        // check multiplicity of this root by synthetic division:
        // divide (x^3 - d1 x^2 + d x - d3) by (x - i) repeatedly
        int a=1, b=-d1, cc=d, dd=-d3; // current polynomial coeffs
        while (found<3){
            int check = a*i*i*i + b*i*i + cc*i + dd;
            if (check!=0) break;
            roots[found++] = i;
            // synthetic division by (x - i): new coeffs
            int nb = a*i + b;
            int nc = nb*i + cc;
            a = a; b = nb; cc = nc; dd = 0; // degree drops each time
            // after full division, recompute remaining cubic coefficients properly:
            b = a*i + b;
            cc = b*i + cc;
        }
    }
}

for (i=0;i<found;i++){
    printf("%d ",roots[i]);
    c++;
    sum4+=roots[i];
}

// fallback: if exactly 2 roots found (by count, not distinct value),
// the third is derivable from trace = sum of all eigenvalues
if (c==2){
x=d1-sum4;
printf("%d",x);
}
}
