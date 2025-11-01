#include &lt;stdio.h&gt;
void printArray(int arr[], int n) {
for(int i = 0; i &lt; n; i++)
printf(&quot;%d &quot;, arr[i]);
printf(&quot;\n&quot;);
}
void bubbleSort(int arr[], int n) {
int temp;
for(int i = 0; i &lt; n-1; i++) {
for(int j = 0; j &lt; n-1-i; j++) {
if(arr[j] &gt; arr[j+1]) {
// Yer değiştir
temp = arr[j];
arr[j] = arr[j+1];
arr[j+1] = temp;
}
}
printf(&quot;Adım %d: &quot;, i+1);
printArray(arr, n);
}
}
int main() {
int arr[] = {5, 2, 4, 3, 1};
int n = sizeof(arr)/sizeof(arr[0]);
printf(&quot;Başlangıç: &quot;);
printArray(arr, n);
bubbleSort(arr, n);
printf(&quot;Sıralı: &quot;);
printArray(arr, n);
return 0;
}
