#include <iostream>
#include <cmath>
#include <cstdlib>
#define M_PI 3.14159265358979323846
using namespace std;

void circle_star(){
    int radius;
    double x, y, dist;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i=0; i<=2*radius; i++){
        for(int j=0; j<=2*radius; j++){
            x = i-radius;
            y = j-radius;
            dist = sqrt(x*x*2.0 + y*y);
            if(dist >= radius-0.35 && dist <= radius+0.35)
                printf("* ");
            else 
                printf("  ");
        }
        printf("\n");
    }
}
void inside_circle_star(){
    int radius;
    double x, y, dist;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i=0; i<=2*radius; i++){
        for(int j=0; j<=2*radius; j++){
            x = i-radius;
            y = j-radius;
            dist = sqrt(x*x*2.0 + y*y);
            if(dist <= radius+0.35)
                printf("* ");
            else 
                printf("  ");
        }
        printf("\n");
    }
}
void concentric_circles_star(){
    int radius, step = 3;
    double x, y, dist;
    printf("Enter outer radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            // رسم حلقات متداخلة على مسافات منتظمة من المركز
            int ring = (int)round(dist);
            if(ring > 0 && ring <= radius && ring % step == 0 && fabs(dist - ring) <= 0.35){
                printf("* ");
            }
            else {
                printf("  ");
            }
        }
        printf("\n");
    }
}

void circle_compass_grid(){
    int radius;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            double x = i - radius;
            double y = j - radius;
            double dist = sqrt(x * x * 2.0 + y * y);

            int is_center = (i == radius && j == radius);
            int is_circle = (fabs(dist - radius) <= 0.35);
            int is_axis   = (i == radius || j == radius);
            int is_diag   = (i == j || (i + j) == 2 * radius);

            if(is_center){
                printf("+  ");
            }
            else if(is_circle){
                printf("*  ");
            }
            else if(is_axis){
                printf("|  ");
            }
            else if(is_diag){
                printf("#  ");
            }
            else{
                printf("   ");
            }
        }
        printf("\n");
    }
}

void upper_arc_star(){
    int radius;
    double x, y, dist;
    printf("Enter radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        char row_buf[256] = "";
        int pos = 0;
        int row_has_output = 0;

        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            if(x <= 0 && fabs(dist - radius) <= 0.35){
                pos += sprintf(row_buf + pos, "*  ");
                row_has_output = 1;
            }
            else{
                pos += sprintf(row_buf + pos, "   ");
            }
        }

        if(row_has_output){
            printf("%s\n", row_buf);
        }
    }
}

void right_rhombus_star(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
            printf("  ");
        for (int j = 0; j < n; j++)
            printf("* ");
        printf("\n");
    }
}
void left_rhombus_star(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j < i; j++)
            printf("  ");
        for (int j = 0; j < n; j++)
            printf("* ");
        printf("\n");
    }
}
void rhombus_star(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n - 1; i >= 0; i--){
        for (int j = 0; j < i; j++)
            printf("  ");
        for (int j = 0; j < n; j++)
            printf("* ");
        printf("\n");
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < i; j++)
            printf("  ");
        for (int j = 0; j < n; j++)
            printf("* ");
        printf("\n");
    }
}

void square_star()
{
    int side;
    printf("Enter a side length");
    scanf("%d", &side);
    for (int i = 0; i < side; i++)
    {
        for (int j = 0; j < side; j++)
            printf("* ");
        printf("\n");
    }
}
void hollow_square_star()
{
    int side;
    printf("Enter a side of square: ");
    scanf("%d", &side);
    for (int i = 0; i < side; i++)
    {
        for (int j = 0; j < side; j++)
            if (i == 0 || i == side - 1 || j == 0 || j == side-1)
                printf("*  ");
            else
                printf("   ");
        printf("\n");
    }
}
void binary_square(){
    int n, a=1;
    printf("Please, enter a number: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <n; j++)
            if (i == 0 || i == n - 1 || j == 0 || j == n - 1)
                printf("%d ", !a);
            else
                printf("%d ", a);
        printf("\n");
    }
}
void binary_side_square(){
    int n, a=1;
    printf("Please, enter a number: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <n; j++)
            if (i == 0 || i == n - 1 || j == 0 || j == n - 1)
                printf("%d ", a);
            else
                printf("%d ", !a);
        printf("\n");
    }
}

void rectangle_star()
{
    int length, width;
    printf("Please, enter length and width of rectangle: ");
    scanf("%d%d", &length, &width);
    for (int i = 0; i < width; i++)
    {
        for (int j = 0; j < length; j++)
            printf("* ");
        printf("\n");
    }
}
void hollow_rectangle_star()
{
    int length, width;
    printf("Please, enter length and width of rectangle: ");
    scanf("%d%d", &length, &width);
    for (int i = 0; i < width; i++)
    {
        for (int j = 0; j < length; j++)
            if (i == 0 || i == width - 1 || j == 0 || j == length - 1)
                printf("* ");
            else
                printf("  ");
        printf("\n");
    }
}
void binary_rectangle(){
    int length, width, a=1;
    printf("Please, enter length and width of rectangle: ");
    scanf("%d%d", &length, &width);
    for (int i = 0; i < width; i++)
    {
        for (int j = 0; j < length; j++)
            if (i == 0 || i == width - 1 || j == 0 || j == length - 1)
                printf("%d ", !a);
            else
                printf("%d ", a);
        printf("\n");
    }
}
void binary_side_rectangle(){
    int length, width, a=1;
    printf("Please, enter length and width of rectangle: ");
    scanf("%d%d", &length, &width);
    for (int i = 0; i < width; i++)
    {
        for (int j = 0; j < length; j++)
            if (i == 0 || i == width - 1 || j == 0 || j == length - 1)
                printf("%d ", a);
            else
                printf("%d ", !a);
        printf("\n");
    }
}
void concentric_decreasing_numbers_rectangle() {
    int length, width, i, j,
    top, bottom, left, right, min_dist;
    printf("Please, enter length and width of rectangle: ");
    if (scanf("%d%d", &length, &width) != 2) {
        return;
    }

    if (length < 1) length = 4;
    if (width < 1) width = 4;

    int start_val = (length > width) ? length : width;

    for (i = 0; i < width; i++) {
        for (j = 0; j < length; j++) {
            top = i;
            left = j;
            bottom = (width - 1) - i;
            right = (length - 1) - j;

            min_dist = top;
            if (left < min_dist) min_dist = left;
            if (bottom < min_dist) min_dist = bottom;
            if (right < min_dist) min_dist = right;

            int val = start_val - min_dist;
            if (val < 1) val = 1;

            printf("%d ", val);
        }
        printf("\n");
    }
}
void concentric_increasing_alphabet_rectangle() {
    int length, width, i, j,
    top, bottom, left, right, min_dist;
    printf("Please, enter length and width of rectangle: ");
    if (scanf("%d%d", &length, &width) != 2) {
        return;
    }

    if (length < 1) length = 7;
    if (width < 1) width = 5;

    for (i = 0; i < width; i++) {
        for (j = 0; j < length; j++) {
            top = i;
            left = j;
            bottom = (width - 1) - i;
            right = (length - 1) - j;

            min_dist = top;
            if (left < min_dist) min_dist = left;
            if (bottom < min_dist) min_dist = bottom;
            if (right < min_dist) min_dist = right;

            int offset = min_dist;
            if (offset > 25) offset = 25;

            printf("%c ", 'A' + offset);
        }
        printf("\n");
    }
}


void right_triangle_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
            printf("* ");
        printf("\n");
    }
}
void merrored_right_triangle_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            if (j < n - i - 1)
                printf("  ");
            else
                printf("* ");
        printf("\n");
    }
}

void inverted_right_triangle_star()
{
    int n;
    printf("Please, enter a number: ");
    scanf("%d", &n);
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    /*
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i; j++)
            printf("* ");
        printf("\n");
    }
    */
}
void inverted_triangle_star()
{
    int n;
    printf("Please, enter a number: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            if (j < i)
                printf("  ");
            else
                printf("* ");
        printf("\n");
    }
}

void exponential_increasing_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < pow(2, i); j++)
            printf("* ");
        printf("\n");
    }
}
void merrored_exponential_increasing_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j < pow(2, i); j++)
            printf("* ");
        printf("\n");
    }
}

void pyramid_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= n - i - 1; j++)
            printf("  ");
        for (int j = 0; j < 2 * i + 1; j++)
            printf("* ");

        printf("\n");
    }
}
void hollow_pyramid_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 1; j <= n - i - 1; j++)
            printf("  ");
        for (int j = 0; j < 2 * i + 1; j++)
            if (j == 0 || j == 2 * i)
                printf("* ");
            else
                printf("  ");

        printf("\n");
    }
    for (int i = 0; i < 2 * n - 1; i++)
        printf("* ");
}

void inverted_pyramid_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j <= n - i - 1; j++)
            printf("  ");
        for (int j = 0; j < 2 * i + 1; j++)
            printf("* ");

        printf("\n");
    }
}
void inverted_hollow_pyramid_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i < 2 * n - 1; i++)
        printf("* ");
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 1; j <= n - i - 1; j++)
            printf("  ");
        for (int j = 0; j < 2 * i + 1; j++)
            if (j == 0 || j == 2 * i)
                printf("* ");
            else
                printf("  ");

        printf("\n");
    }
}

void diamond_star(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n / 2; i++)
    {
        for (int j = 0; j <= n - i - 1; j++)
            printf("  ");
        for (int j = 0; j < 2 * i + 1; j++)
            printf("* ");

        printf("\n");
    }

    for (int i = n / 2; i >= 0; i--)
    {
        for (int j = 0; j <= n - i - 1; j++)
            printf("  ");
        for (int j = 0; j < 2 * i + 1; j++)
            printf("* ");

        printf("\n");
    }
}
void hollow_diamond_star()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n / 2; i++)
    {
        for (int j = 1; j <= n - i - 1; j++)
            printf("  ");
        for (int j = 0; j < 2 * i + 1; j++)
            if (j == 0 || j == 2 * i)
                printf("* ");
            else
                printf("  ");

        printf("\n");
    }

    for (int i = n / 2; i >= 0; i--)
    {
        for (int j = 1; j <= n - i - 1; j++)
            printf("  ");
        for (int j = 0; j < 2 * i + 1; j++)
            if (j == 0 || j == 2 * i)
                printf("* ");
            else
                printf("  ");

        printf("\n");
    }
}
void concentric_increasing_alphabet_diamond() {
    int n;
    printf("Enter diamond half-size: ");
    if (scanf("%d", &n) != 1) {
        return;
    }
    if (n < 1) n = 4;

    int size = 2 * n - 1;
    int center = n - 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int dist = abs(i - center) + abs(j - center);

            if (dist <= center) {
                int layer_from_edge = center - dist;
                int offset = layer_from_edge;
                if (offset > 25) offset = 25;
                printf("%c ", 'A' + offset);
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
}

void natural_number_triangle(){
    int n, a=1; 
    printf("Enter a number: ");
    scanf("%d",&n);


    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++)
            printf("%d ",a++);
        printf("\n");
    }
}
void inverted_natural_number_triangle(){
    int n, a=1; 
    printf("Enter a number: ");
    scanf("%d",&n);


    for(int i=n-1; i>=0; i--){
        for(int j=0; j<=i; j++)
            printf("%d ",a++);
        printf("\n");
    }
}

void same_number_row(){
    int n; 
    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++)
            printf("%d ", i+1);
        printf("\n");
    }
}
void inverted_same_number_row(){
    int n; 
    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=n-1; i>=0; i--){
        for(int j=0; j<=i; j++)
            printf("%d ", i+1);
        printf("\n");
    }
}

void multiplication_table_triangle(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++)
            printf("%d ",i*j);
        printf("\n");
    }
}
void inverted_multiplication_table_triangle(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=n-1; i>=0; i--){
        for(int j=0; j<=i; j++)
            printf("%d ",i*j);
        printf("\n");
    }
}

void binary_number_triangle(){
    int n, a=1, i;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            printf("%d ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void inverted_binary_number_triangle(){
    int n, a=1, i;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=n-1; i>=0; i--){
        for(int j=0; j<=i; j++){
            printf("%d ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_number_rectangle(){
    int length, width, a=1, i;
    printf("Please, enter length and width of rectangle: ");
    scanf("%d%d", &length, &width);

    for (int i = 0; i < width; i++){
        for (int j = 0; j < length; j++){
            printf("%d ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_hollow_rectangle(){
    int width, length, a=1;
    start:
    printf("Enter a Width and Length (length should be Odd number): ");
    scanf("%d%d", &width, &length);
    if(length%2==0)
        goto start;

    for(int i = 0; i < width; i++){ 
        for(int j = 0; j < length; j++){
            if (i == 0 || i == width - 1 || j == 0 || j == length - 1)
                printf("%d ", a);
            else
                printf("  ");
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void inverted_binary_number_rectangle(){
    int length, width, a=1, i;
    printf("Please, enter length and width of rectangle: ");
    scanf("%d%d", &length, &width);

    for (int i = 0; i < width; i++)
    {
        for (int j = 0; j < length; j++){
            printf("%d ", !a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_number_square(){
    int n, a=1, i;
    printf("Please, enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++){
            printf("%d ", !a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void inverted_binary_number_square(){
    int n, a=1, i;
    printf("Please, enter a number: ");
    scanf("%d", &n);

    for (int i = n-1; i>=0; i--)
    {
        for (int j = 0; j < n; j++){
            printf("%d ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_hollow_square(){
    int side, a=1;
    printf("Enter a side of square: ");
    scanf("%d", &side);
    for (int i = 0; i < side; i++)
    {
        for (int j = 0; j < side; j++){
            
            if (i == 0 || i == side - 1 || j == 0 || j == side-1)
                printf("%d  ", a);
            else
                printf("   ");
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_pyramid(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        int a =1;
        for (int j = 0; j <= n - i - 1; j++)
            printf("   ");
        for(int j=0; j<=2*i; j++){
            printf("%d  ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void reverse_binary_pyramid(){
    int n, a=1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        for (int j = 0; j <= n - i - 1; j++)
            printf("   ");
        for(int j=0; j<=2*i; j++){
            printf("%d  ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_right_rhombus(){
    int n, a=1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
            printf("  ");
        for (int j = 0; j < n; j++){
            printf("%d  ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_left_rhombus(){
    int n, a=1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n - 1; i >= 0; i--){
        for (int j = 0; j < i; j++)
            printf("  ");
        for (int j = 0; j < n; j++){
            printf("%d  ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_rhombus(){
    int n, a=1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
            printf("  ");
        for (int j = 0; j < n; j++){
            printf("%d  ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
    for (int i = n - 1; i >= 0; i--){
        for (int j = 0; j < i; j++)
            printf("  ");
        for (int j = 0; j < n; j++){
            printf("%d  ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_plus_sign(){
    int n, a=1;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if ( i==n/2 || j==n/2){
                printf("%d  ", a);
                a = !a;
            }
            else
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_main_diagonal_square(){
    int n, a=1;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if (i == 0 || i == n-1  || j == i){
                printf("%d  ", a);
                a = !a;
            }
            else
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_anti_diagonal_square(){
    int n, a=1;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if (i == 0 || i == n-1  || j == n-i-1){
                printf("%d  ", a);
                a = !a;
            }
            else
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_both_diagonal_square(){
    int n, a=1;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if (i == 0 || i == n-1 || j == i || j == n-i-1){
                printf("%d  ", a);
                a = !a;
            }
            else
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_complex_cross(){
    int n, a=1;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if ( j == i || j==n-i-1 || i==n/2 || j==n/2){
                printf("%d  ", a);
                a = !a;
            }
            else
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_square_with_diagonals(){
    int n, a=1;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if ( i==0 || j==0 || j==n-1 || i==n-1 || j == i || j==n-i-1 ){
                printf("%d  ", a);
                a = !a;
            }
            else
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_square_with_plus(){
    int n, a=1;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if ( i==0 || j==0 || j==n-1 || i==n-1 || i==n/2 || j==n/2 ){
                printf("%d  ", a);
                a = !a;
            }
            else
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_diagonals_with_plus(){
    int n, a=1;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if ( j == i || j==n-i-1 || i==n/2 || j==n/2 ){
                printf("%d  ", a);
                a = !a;
            }
            else
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_diamond(){
    int n, a=1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        for (int j = 0; j <= n - i - 1; j++)
            printf("   ");
        for(int j=0; j<=2*i; j++){
                printf("%d  ", a);
                a = !a;
        }
        a = i%2;
        printf("\n");
    }
    for (int i=n-2; i>=0; i--){
        for (int j = 0; j <= n - i - 1; j++)
            printf("   ");
        for(int j=0; j<=2*i; j++){
                printf("%d  ", a);
                a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_hollow_diamond(){
    int n, a=1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        for (int j = 0; j <= n - i - 1; j++)
            printf("    ");
        for(int j=0; j<=2*i; j++){
            if(j==0 || j==2*i)
                printf("%d  ", a);
            else 
                printf("    ");
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
    for (int i=n-2; i>=0; i--){
        for (int j = 0; j <= n - i - 1; j++)
            printf("    ");
        for(int j=0; j<=2*i; j++){
            if(j==0 || j==2*i)
                printf("%d  ", a);
            else 
                printf("    ");
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_number_exponential_increasing(){
    int n, a=1, row_length;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        row_length = (int)pow(2, i);
        for (int j=0; j<row_length; j++){
            printf("%d ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_inverted_number_exponential_increasing(){
    int n, a=1;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n-1; i>=0; i--)
    {
        for (int j = 0; j < pow(2, i); j++){
            printf("%d ", a);
            a = !a;
        }
        a = i%2;
        printf("\n");
    }
}
void binary_circle(){
    int radius, a=1;
    double x, y, dist;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i=0; i<=2*radius; i++){
        for(int j=0; j<=2*radius; j++){
            x = i-radius;
            y = j-radius;
            dist = sqrt(x*x*2.0 + y*y);
            if(dist >= radius-0.35 && dist <= radius+0.35){
                printf("%d  ", a);
                a = !a;
            }
            else 
                printf("   ");
        }
        a = i%2;
        printf("\n");
    }
}
void binary_inside_circle(){
    int radius, a=1;
    double x, y, dist;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            if(dist <= radius + 0.35){
                printf("%d  ", a);
                a = !a;
            }
            else {
                printf("   ");
            }
        }
        a = i % 2;
        printf("\n");
    }
}
void binary_concentric_circles(){
    int radius, step = 3, a=1;
    double x, y, dist;
    printf("Enter outer radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            // رسم حلقات متداخلة على مسافات منتظمة من المركز
            int ring = (int)round(dist);
            if(ring > 0 && ring <= radius && ring % step == 0 && fabs(dist - ring) <= 0.35){
                printf("%d  ", a);
                a = !a;
            }
            else {
                printf("   ");
            }
        }
        a = i%2;
        printf("\n");
    }
}
void hourglass_binary() {
    int n, a = 1;
    printf("Enter an odd number for height: ");
    scanf("%d", &n);

    if (n < 1) n = 5;
    if (n % 2 == 0) n++;

    int half = n / 2;

    // النصف العلوي: يتناقص للداخل
    for (int i = 0; i <= half; i++) {
        for (int s = 0; s < i; s++) {
            printf("  ");
        }
        int cells = 2 * (half - i) + 1;
        for (int j = 0; j < cells; j++) {
            printf("%-3d", a);
            a = !a;
        }
        a = i % 2;
        printf("\n");
    }

    // النصف السفلي: يتوسع للخارج
    a = 1;
    for (int i = half - 1; i >= 0; i--) {
        for (int s = 0; s < i; s++) {
            printf("  ");
        }
        int cells = 2 * (half - i) + 1;
        for (int j = 0; j < cells; j++) {
            printf("%-3d", a);
            a = !a;
        }
        a = i % 2;
        printf("\n");
    }
}


void palindrome_triangle(){
    int n, a=0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i=0; i<2*n; i+=2){
        for(int j=0; j<=i; j++){
            printf("%c ", 'A'+a);
            a += j<i/2? 1: -1;
        }
        a=0;
        printf("\n");
    }
}
void inverted_palindrome_triangle(){
    int n, a=0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i=2*n-2; i>=0; i-=2){
        for(int j=0; j<=i; j++){
            printf("%c ", 'A'+a);
            a += j<i/2? 1: -1;
        }
        a=0;
        printf("\n");
    }
}
void palindrome_rectangle(){
    int width, length;
    start:
    printf("Enter a Width and Length (length should be Odd number): ");
    scanf("%d%d", &width, &length);
    if(length%2==0)
        goto start;

    for(int i = 0; i < width; i++){
        int a = 0; 
        int middle = length / 2; 
        for(int j = 0; j < length; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c ", 'A' + a);
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_hollow_rectangle(){
    int width, length;
    start:
    printf("Enter a Width and Length (length should be Odd number): ");
    scanf("%d%d", &width, &length);
    if(length%2==0)
        goto start;

    for(int i = 0; i < width; i++){
        int a = 0; 
        int middle = length / 2; 
        for(int j = 0; j < length; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if (i == 0 || i == width - 1 || j == 0 || j == length - 1)
                printf("%c ", 'A' + a);
            else
                printf("  ");
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void symmetric_palindrome_matrix(){
    int width, length;
    start:
    printf("Enter Width and Length (both must be Odd numbers): ");
    scanf("%d%d", &width, &length);
    if(width % 2 == 0 || length % 2 == 0)
        goto start;

    int center_i = width / 2;
    int center_j = length / 2;
    for(int i = 0; i < width; i++){
        int dist_i = (i <= center_i) ? i : (width - 1 - i);
        for(int j = 0; j < length; j++){
            int dist_j = (j <= center_j) ? j : (length - 1 - j);
            int val = dist_i < dist_j ? dist_i : dist_j;
            val = val < 0 ? 0 : (val > 25 ? 25 : val);
            printf("%c ", 'A' + val);
        }
        printf("\n");
    }
}
void palindrome_square(){
    int n;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        int a = 0; 
        int middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_hollow_square(){
    int n;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        int a = 0; 
        int middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if (i == 0 || i == n-1  || j == 0 || j == n-1)
                printf("%c  ", 'A' + a);
            else
                printf("   ");
            
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_anti_diagonal_square(){
    int n;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        int a = 0; 
        int middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if (i == 0 || i == n-1  || j == n-i-1)
                printf("%c  ", 'A' + a);
            else
                printf("   ");
            
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_main_diagonal_square(){
    int n;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        int a = 0; 
        int middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if (i == 0 || i == n-1  || j == i)
                printf("%c  ", 'A' + a);
            else
                printf("   ");
            
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_both_diagonal_square(){
    int n;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        int a = 0; 
        int middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if (i == 0 || i == n-1  || j == i || j==n-i-1)
                printf("%c  ", 'A' + a);
            else
                printf("   ");
            
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_both_diagonal(){
    int n;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        int a = 0; 
        int middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if (j == i || j==n-i-1)
                printf("%c  ", 'A' + a);
            else
                printf("   ");
            
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_plus_sign(){
    int n;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        int a = 0; 
        int middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if ( i==n/2 || j==n/2)
                printf("%c  ", 'A' + a);
            else
                printf("   ");
            
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_complex_cross(){
    int n;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        int a = 0; 
        int middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if ( j == i || j==n-i-1 || i==n/2 || j==n/2)
                printf("%c  ", 'A' + a);
            else
                printf("   ");
            
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_pyramid(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        int a = 0; 
        for (int j = 0; j <= n - i - 1; j++)
            printf("   ");
        for(int j=0; j<=2*i; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<i? 1: -1;
        }
        printf("\n");
    }
}
void inverted_palindrome_pyramid(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i=n-1; i>=0; i--){
        int a = 0; 
        for (int j = 0; j <= n - i - 1; j++)
            printf("   ");
        for(int j=0; j<=2*i; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<i? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_diamond(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        int a = 0; 
        for (int j = 0; j <= n - i - 1; j++)
            printf("   ");
        for(int j=0; j<=2*i; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<i? 1: -1;
        }
        printf("\n");
    }
    for (int i=n-1; i>=0; i--){
        int a = 0; 
        for (int j = 0; j <= n - i - 1; j++)
            printf("   ");
        for(int j=0; j<=2*i; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<i? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_hollow_diamond(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        int a = 0; 
        for (int j = 0; j <= n - i - 1; j++)
            printf("    ");
        for(int j=0; j<=2*i; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if(j==0 || j==2*i)
                printf("%c  ", 'A' + a);
            else 
                printf("    ");
            a += j<i? 1: -1;
        }
        printf("\n");
    }
    for (int i=n-1; i>=0; i--){
        int a = 0; 
        for (int j = 0; j <= n - i - 1; j++)
            printf("    ");
        for(int j=0; j<=2*i; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            if(j==0 || j==2*i)
                printf("%c  ", 'A' + a);
            else 
                printf("    ");
            a += j<i? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_number_exponential_increasing(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        int a=0;
        int row_length = (int)pow(2, i);
        int middle = row_length / 2;
        for (int j=0; j<row_length; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += (j < middle) ? 1 : -1;
        }
        printf("\n");
    }
}
void palindrome_left_rhombus(){
    int n, a, middle;
    start:
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < i; j++)
            printf("  ");
        a =0;
        middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_right_rhombus(){
    int n, a, middle;
    start:
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for (int i = n-1; i>=0; i--){
        for (int j = 0; j < i; j++)
            printf("  ");
        a =0;
        middle = n / 2; 
        for (int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_rhombus(){
    int n, a, middle;
    start:
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < i; j++)
            printf("  ");
        a =0;
        middle = n / 2; 
        for(int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
    
    for (int i = n-1; i>=0; i--){
        for (int j = 0; j < i; j++)
            printf("  ");
        a =0;
        middle = n / 2; 
        for (int j = 0; j < n; j++){
            a = a<0 ? 0: (a>25 ? 25 : a);
            printf("%c  ", 'A' + a);
            a += j<middle? 1: -1;
        }
        printf("\n");
    }
}
void palindrome_circle(){
    int radius;
    double x, y, dist;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            if(dist >= radius - 0.35 && dist <= radius + 0.35){
                // المسافة من المنتصف الأفقي تضمن التناظر يميناً ويساراً
                int offset = radius - abs(j - radius);
                if(offset < 0) offset = 0;
                if(offset > 25) offset = 25;

                printf("%c  ", 'A' + offset);
            }
            else {
                printf("  ");
            }
        }
        printf("\n");
    }
}
void palindrome_inside_circle(){
    int radius;
    double x, y, dist;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            if(dist <= radius + 0.35){
                // تناظر متماثل حول المنتصف الأفقي (j == radius)
                int offset = radius - abs(j - radius);
                if(offset < 0) offset = 0;
                if(offset > 25) offset = 25;

                printf("%c  ", 'A' + offset);
            }
            else {
                printf("  ");
            }
        }
        printf("\n");
    }
}
void palindrome_concentric_circles(){
    int radius, step = 3;
    double x, y, dist;
    printf("Enter outer radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            // رسم حلقات متداخلة على مسافات منتظمة من المركز
            int ring = (int)round(dist);
            if(ring > 0 && ring <= radius && ring % step == 0 && fabs(dist - ring) <= 0.35){
                // تناظر متماثل حول المنتصف الأفقي (j == radius)
                int offset = radius - abs(j - radius);
                if(offset < 0) offset = 0;
                if(offset > 25) offset = 25;

                printf("%c  ", 'A' + offset);
            }
            else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
void hourglass_palindrome() {
    int n;
    printf("Enter an odd number for height: ");
    scanf("%d", &n);

    if (n < 1) n = 5;
    if (n % 2 == 0) n++;

    int half = n / 2;

    // النصف العلوي: يتناقص للداخل
    for (int i = 0; i <= half; i++) {
        for (int s = 0; s < i; s++) {
            printf("  ");
        }
        int cells = 2 * (half - i) + 1;
        int mid = cells / 2;
        for (int j = 0; j < cells; j++) {
            int offset = mid - abs(j - mid);
            if (offset < 0) offset = 0;
            if (offset > 25) offset = 25;
            printf("%-3c", 'A' + offset);
        }
        printf("\n");
    }

    // النصف السفلي: يتوسع للخارج
    for (int i = half - 1; i >= 0; i--) {
        for (int s = 0; s < i; s++) {
            printf("  ");
        }
        int cells = 2 * (half - i) + 1;
        int mid = cells / 2;
        for (int j = 0; j < cells; j++) {
            int offset = mid - abs(j - mid);
            if (offset < 0) offset = 0;
            if (offset > 25) offset = 25;
            printf("%-3c", 'A' + offset);
        }
        printf("\n");
    }
}


bool is_prime(int n){
    if(n<=1)
        return false;
    for(int i=2; i*i<=n; i++)
        if(n%i==0)
            return false;
    return true;
}
void prime_number_triangle(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        for(int j=0; j<=i;){
            if(is_prime(x)){
                printf("%d ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }
}
void prime_number_rectangle(){
    int width, length, x=2;
    printf("Enter a Width and Length: ");
    scanf("%d%d",&width, &length);

    for(int i=0; i<width; i++){
        for(int j=0; j<length;){
            if(is_prime(x)){
                if(x<=9)
                    printf("%d%d    ", 0, x);
                else
                    printf("%d    ", x);
                 j++;
            }
            x++;
        }
        printf("\n");
    }
}
void prime_number_square(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        for(int j=0; j<n;){
            if(is_prime(x)){
                if(x<=9)
                    printf("%d%d    ", 0, x);
                else
                    printf("%d    ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }
}
void prime_number_right_rhombus(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        for (int j = 0; j < i; j++)
            printf("  ");
        for(int j=0; j<n;){
            if(is_prime(x)){
                if(x<=9)
                    printf("%d%d    ", 0, x);
                else
                    printf("%d    ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }
}
void prime_number_left_rhombus(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n-1; i>=0; i--){
        for (int j = 0; j < i; j++)
            printf("  ");
        for(int j=0; j<n;){
            if(is_prime(x)){
                if(x<=9)
                    printf("%d%d    ", 0, x);
                else
                    printf("%d    ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }
}
void prime_number_rhombus(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n - 1; i >= 0; i--){
        for (int j = 0; j < i; j++)
            printf("  ");
        for(int j=0; j<n;){
            if(is_prime(x)){
                if(x<=9)
                    printf("%d%d    ", 0, x);
                else
                    printf("%d    ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < i; j++)
            printf("  ");
        for(int j=0; j<n;){
            if(is_prime(x)){
                if(x<=9)
                    printf("%d%d    ", 0, x);
                else
                    printf("%d    ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }
}
void inverted_prime_number_rhombus(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n - 1; i >= 0; i--){
        for (int j = 0; j < i; j++)
            printf("  ");
        for(int j=0; j<n;){
            if(is_prime(x)){
                if(x<=9)
                    printf("%d%d    ", 0, x);
                else
                    printf("%d    ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }
    
    for (int i = 0; i < n; i++){
        for (int j = 0; j < i; j++)
            printf("  ");
        for(int j=0; j<n;){
            if(is_prime(x)){
                if(x<=9)
                    printf("%d%d    ", 0, x);
                else
                    printf("%d    ", x);
                j++;
            }
            x--;
        }
        printf("\n");
    }
}
void prime_number_pyramid(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= n - i - 1; j++)
            printf("  ");
        for(int j=0; j<=i;){
            if(is_prime(x)){
                printf("%d  ", x);
                j++;
            }
            x++;
        }

        printf("\n");
    }
}
void inverted_prime_number_pyramid(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n-1; i>=0; i--){
        for (int j = 0; j <= n - i - 1; j++)
            printf("  ");
        for(int j=0; j<=i;){
            if(is_prime(x)){
                printf("%d  ", x);
                j++;
            }
            x++;
        }

        printf("\n");
    }
}
void prime_number_diamond(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n / 2; i++){
        for (int j = 0; j <= n - i - 1; j++)
            printf("  ");
        for(int j=0; j<=i;){
            if(is_prime(x)){
                printf("%d  ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }

    for (int i = n / 2; i >= 0; i--){
        for (int j = 0; j <= n - i - 1; j++)
            printf("  ");
        for(int j=0; j<=i;){
            if(is_prime(x)){
                printf("%d  ", x);
                j++;
            }
            x++;
        }
        printf("\n");
    }
}
void prime_number_hollow_diamond(){
    int n, x = 2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n / 2; i++) {
        for (int j = 0; j < (n / 2) - i; j++)
            printf("  ");
        for (int j = 0; j <= 2 * i; j++) {
            if (j == 0 || j == 2 * i) {
                while (!is_prime(x)) {
                    x++;
                }
                if(x<=9)
                    printf("0%d ", x);
                else
                    printf("%d ", x);
                x++;
            } else {
                printf("    "); 
            }
        }
        printf("\n");
    }

    for (int i = n / 2; i >= 0; i--) {
        for (int j = 0; j < (n / 2) - i; j++)
            printf("  ");

        for (int j = 0; j <= 2 * i; j++) {
            if (j == 0 || j == 2 * i) {
                while (!is_prime(x)) {
                    x++;
                }
                if(x<=9)
                    printf("0%d ", x);
                else
                    printf("%d ", x);
                x++;
            } 
            else {
                printf("    "); 
            }
        }
        printf("\n");
    }
}
void prime_number_exponential_increasing(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < pow(2, i); j++){
            while (!is_prime(x)) 
                    x++;
            printf("%d  ", x);
            x++;
        }
        printf("\n");
    }
}
void inverted_prime_number_exponential_increasing(){
    int n, x=2;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = n-1; i>=0; i--)
    {
        for (int j = 0; j < pow(2, i); j++){
            while (!is_prime(x)) 
                    x++;
            printf("%d  ", x);
            x++;
        }
        printf("\n");
    }
}
void prime_main_diagonal_square(){
    int n, x=2;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if (i == 0 || i == n-1  || j == i){
                while (!is_prime(x)) 
                        x++;
                printf("%d  ", x);
                x++;
            }
            else
                printf("   ");
        }
        printf("\n");
    }
}
void prime_anti_diagonal_square(){
    int n, x=2;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if (i == 0 || i == n-1  || j == n-i-1){
                while (!is_prime(x)) 
                        x++;
                printf("%d  ", x);
                x++;
            }
            else
                printf("   ");
        }
        printf("\n");
    }
}
void prime_both_diagonal_square(){
    int n, x=2;
    start:
    printf("Enter a number of square side (number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if (i == 0 || i == n-1 || j == i || j == n-i-1){
                while (!is_prime(x)) 
                        x++;
                printf("%d  ", x);
                x++;
            }
            else
                printf("   ");
        }
        printf("\n");
    }
}
void prime_both_diagonals(){
    int n, x=2;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if ( j == i || j==n-i-1 ){
                while (!is_prime(x)) 
                    x++;
                printf("%d  ", x);
                x++;
            }
            else
                printf("   ");
        }
        printf("\n");
    }
}
void prime_plus_sign(){
    int n, x=2;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if ( i==n/2 || j==n/2){
                while (!is_prime(x)) 
                    x++;
                printf("%d  ", x);
                x++;
            }
            else
                printf("   ");
        }
        printf("\n");
    }
}
void prime_diagonals_with_plus(){
    int n, x=2;
    start:
    printf("Enter a number (this number should be Odd number): ");
    scanf("%d", &n);
    if(n%2==0)
        goto start;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if ( j == i || j==n-i-1 || i==n/2 || j==n/2 ){
                while (!is_prime(x)) 
                    x++;
                printf("%d  ", x);
                x++;
            }
            else
                printf("   ");
        }
        printf("\n");
    }
}
void prime_circle(){
    int radius, a=2;
    double x, y, dist;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i=0; i<=2*radius; i++){
        for(int j=0; j<=2*radius; j++){
            x = i-radius;
            y = j-radius;
            dist = sqrt(x*x*2.0 + y*y);
            if(dist >= radius-0.35 && dist <= radius+0.35){
                while (!is_prime(a)) 
                        a++;
                printf("%d  ", a);
                a++;
            }
            else 
                printf("  ");
        }
        printf("\n");
    }
}
void prime_inside_circle(){
    int radius, a=2;
    double x, y, dist;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    for(int i=0; i<=2*radius; i++){
        for(int j=0; j<=2*radius; j++){
            x = i-radius;
            y = j-radius;
            dist = sqrt(x*x*2.0 + y*y);
            if(dist <= radius+0.35){
                while (!is_prime(a)) 
                        a++;
                printf("%d  ", a);
                a++;
            }
            else 
                printf("  ");
        }
        printf("\n");
    }
}
void prime_concentric_circles(){
    int radius, step = 3, a=2;
    double x, y, dist;
    printf("Enter outer radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            // رسم حلقات متداخلة على مسافات منتظمة من المركز
            int ring = (int)round(dist);
            if(ring > 0 && ring <= radius && ring % step == 0 && fabs(dist - ring) <= 0.35){
                while (!is_prime(a)) 
                        a++;
                printf("%d  ", a);
                a++;
            }
            else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
void upper_arc_prime(){
    int radius, prime_val = 2;
    double x, y, dist;
    printf("Enter radius: ");
    scanf("%d", &radius);

    for(int i = 0; i <= 2 * radius; i++){
        int row_has_output = 0;

        for(int j = 0; j <= 2 * radius; j++){
            x = i - radius;
            y = j - radius;
            dist = sqrt(x * x * 2.0 + y * y);

            if(x <= 0 && fabs(dist - radius) <= 0.35){
                while(!is_prime(prime_val)){
                    prime_val++;
                }
                printf("%-3d", prime_val);
                prime_val++;
                row_has_output = 1;
            }
            else{
                printf("   ");
            }
        }

        if(row_has_output){
            printf("\n");
        }
    }
}
void hybrid_circle_compass_grid(){
    int radius;
    printf("Enter circle radius: ");
    scanf("%d", &radius);

    int prime_val = 2;
    int bin_val = 1;

    for(int i = 0; i <= 2 * radius; i++){
        for(int j = 0; j <= 2 * radius; j++){
            double x = i - radius;
            double y = j - radius;
            double dist = sqrt(x * x * 2.0 + y * y);

            int is_center = (i == radius && j == radius);
            int is_circle = (fabs(dist - radius) <= 0.35);
            int is_axis   = (i == radius || j == radius);
            int is_diag   = (i == j || (i + j) == 2 * radius);

            if(is_center){
                printf("+  ");
            }
            else if(is_circle){
                while(!is_prime(prime_val)){
                    prime_val++;
                }
                printf("%d  ", prime_val);
                prime_val++;
            }
            else if(is_axis){
                int dist_from_center = (i == radius) ? abs(j - radius) : abs(i - radius);
                int offset = radius - dist_from_center;
                if(offset < 0) offset = 0;
                if(offset > 25) offset = 25;

                printf("%c  ", 'A' + offset);
            }
            else if(is_diag){
                printf("%d  ", bin_val);
                bin_val = !bin_val;
            }
            else{
                printf("   ");
            }
        }
        bin_val = i % 2;
        printf("\n");
    }
}
void hourglass_prime() {
    int n, x=2;
    printf("Enter an odd number for height: ");
    scanf("%d", &n);
    if (n % 2 == 0) n++;

    int half = n / 2;

    // النصف العلوي: يتناقص للداخل
    for (int i = 0; i <= half; i++) {
        for (int s = 0; s < i; s++) {
            printf("  ");
        }
        int stars = 2 * (half - i) + 1;
        for (int j = 0; j < stars; j++) {
            while (!is_prime(x)) 
                        x++;
            printf("%d  ", x);
            x++;
        }
        printf("\n");
    }

    // النصف السفلي: يتوسع للخارج
    for (int i = half - 1; i >= 0; i--) {
        for (int s = 0; s < i; s++) {
            printf("  ");
        }
        int stars = 2 * (half - i) + 1;
        for (int j = 0; j < stars; j++) {
            while (!is_prime(x)) 
                        x++;
            printf("%d  ", x);
            x++;
        }
        printf("\n");
    }
}


static int next_prime_from(int *p) {
    while (1) {
        int val = *p;
        (*p)++;
        if (val < 2) continue;
        int prime = 1;
        for (int d = 2; d * d <= val; d++) {
            if (val % d == 0) {
                prime = 0;
                break;
            }
        }
        if (prime) return val;
    }
}
// type: 1 = star (*), 2 = binary (0/1), 3 = prime, 4 = palindrome ('A'..)
// is_cosine: 0 = sine, 1 = cosine
void wave_pattern_core(int is_cosine, int type, int amplitude, int cycles, double step_scale) {
    int width = (int)(cycles * 2.0 * M_PI / step_scale);
    if (width < 10) width = 40;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i <= 2 * amplitude; i++) {
        for (int j = 0; j <= width; j++) {
            double angle = j * step_scale;
            double trig_val = is_cosine ? cos(angle) : sin(angle);
            double wave_row = amplitude - trig_val * amplitude;

            if (fabs((double)i - wave_row) <= 0.45) {
                if (type == 1) {
                    printf("%-3c", '*');
                } else if (type == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (type == 3) {
                    int p = next_prime_from(&prime_val);
                    printf("%-3d", p);
                } else if (type == 4) {
                    int offset = amplitude - abs(i - amplitude);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                }
            } else {
                printf("   ");
            }
        }
        if (type == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
void sine_wave_pattern() {
    int amplitude, cycles, mode;
    printf("Enter amplitude (e.g. 5): ");
    scanf("%d", &amplitude);
    printf("Enter number of cycles (e.g. 2): ");
    scanf("%d", &cycles);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &mode);

    wave_pattern_core(0, mode, amplitude, cycles, 0.15);
}
void cosine_wave_pattern() {
    int amplitude, cycles, mode;
    printf("Enter amplitude (e.g. 5): ");
    scanf("%d", &amplitude);
    printf("Enter number of cycles (e.g. 2): ");
    scanf("%d", &cycles);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &mode);

    wave_pattern_core(1, mode, amplitude, cycles, 0.15);
}
static int matches_half_dir(int dir, double x, double y) {
    switch (dir) {
        case 1: return x <= 0.0; // علوي (قبة)
        case 2: return x >= 0.0; // سفلي
        case 3: return y >= 0.0; // أيمن
        case 4: return y <= 0.0; // أيسر
        default: return x <= 0.0;
    }
}
void directional_half_circle() {
    int radius, dir, filled;
    printf("Enter radius: ");
    scanf("%d", &radius);
    printf("Direction (1: Top/Dome, 2: Bottom, 3: Right, 4: Left): ");
    scanf("%d", &dir);
    printf("Style (0: Hollow, 1: Filled): ");
    scanf("%d", &filled);

    for (int i = 0; i <= 2 * radius; i++) {
        for (int j = 0; j <= 2 * radius; j++) {
            double x = i - radius;
            double y = j - radius;
            double dist = sqrt(x * x * 2.0 + y * y);

            int in_shape = filled ? (dist <= radius + 0.35) : (fabs(dist - radius) <= 0.35);

            if (matches_half_dir(dir, x, y) && in_shape) {
                printf("%-3c", '*');
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
static int get_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d * d <= val; d++) {
            if (val % d == 0) { ok = 0; break; }
        }
        if (ok) return val;
    }
}
// quad_mode: 0 = كل الأرباع معاً (4 أنماط)، 1..4 = إظهار ربع محدد فقط
void quadrant_pattern() {
    int radius, quad_mode, filled;
    printf("Enter radius: ");
    scanf("%d", &radius);
    printf("Quadrant (0: All 4 mixed, 1: Top-Right, 2: Top-Left, 3: Bottom-Left, 4: Bottom-Right): ");
    scanf("%d", &quad_mode);
    printf("Style (0: Hollow, 1: Filled): ");
    scanf("%d", &filled);

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i <= 2 * radius; i++) {
        for (int j = 0; j <= 2 * radius; j++) {
            double x = i - radius;
            double y = j - radius;
            double dist = sqrt(x * x * 2.0 + y * y);

            int in_circle = filled ? (dist <= radius + 0.35) : (fabs(dist - radius) <= 0.35);

            // تحديد الربع: 1 (x<=0, y>=0)، 2 (x<=0, y<0)، 3 (x>0, y<0)، 4 (x>0, y>=0)
            int q = (x <= 0.0) ? ((y >= 0.0) ? 1 : 2) : ((y < 0.0)  ? 3 : 4);

            int allowed = (quad_mode == 0) ? 1 : (q == quad_mode);

            if (in_circle && allowed) {
                if (q == 1) {
                    printf("%-3d", get_next_prime(&prime_val));
                } else if (q == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (q == 3) {
                    int offset = radius - abs((int)y);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        bin_val = i % 2;
        printf("\n");
    }
}
void framed_circle_pattern() {
    int radius;
    printf("Enter radius: ");
    scanf("%d", &radius);

    int size = 2 * radius;

    for (int i = 0; i <= size; i++) {
        for (int j = 0; j <= size; j++) {
            double x = i - radius;
            double y = j - radius;
            double dist = sqrt(x * x * 2.0 + y * y);

            int is_border = (i == 0 || i == size || j == 0 || j == size);
            int is_circle = (fabs(dist - radius) <= 0.35);
            int is_diag   = (i == j || (i + j) == size);

            if (is_border) {
                printf("%-3c", '#');
            } else if (is_circle) {
                printf("%-3c", '*');
            } else if (is_diag) {
                printf("%-3c", '+');
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
static int rose_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d * d <= val; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Prime, 3 = Palindrome ('A'..)
// filled: 0 = Petal outline, 1 = Filled petals
void polar_rose_pattern() {
    int radius, petals_k, style, filled;
    printf("Enter outer radius (e.g. 8): ");
    scanf("%d", &radius);
    printf("Enter petal factor k (e.g. 2 or 3): ");
    scanf("%d", &petals_k);
    printf("Choose style (1: Star, 2: Prime, 3: Palindrome): ");
    scanf("%d", &style);
    printf("Style mode (0: Outline, 1: Filled): ");
    scanf("%d", &filled);

    if (radius < 1) radius = 5;
    if (petals_k < 1) petals_k = 2;

    int prime_val = 2;

    for (int i = 0; i <= 2 * radius; i++) {
        for (int j = 0; j <= 2 * radius; j++) {
            double x = (double)(i - radius);
            double y = (double)(j - radius);

            // المسافة المصححة لأبعاد أحرف الـ Console والزاوية القطبية
            double dist = sqrt(x * x * 2.0 + y * y);
            double theta = atan2(x, y);
            double target_r = radius * fabs(cos(petals_k * theta));

            int in_rose = filled ? (dist <= target_r + 0.35) : (fabs(dist - target_r) <= 0.45);

            if (in_rose) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", rose_next_prime(&prime_val));
                } else if (style == 3) {
                    int radial_dist = (int)round(dist);
                    int offset = radius - radial_dist;
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
static int spiral_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
void pascal_triangle_pattern(){
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        for(int space = 0; space < n - i - 1; space++){
            printf("  ");
        }

        long long val = 1;
        for(int j = 0; j <= i; j++){
            printf("%-4lld", val);
            val = val * (i - j) / (j + 1);
        }
        printf("\n");
    }
}
void hourglass_star() {
    int n;
    printf("Enter an odd number for height: ");
    scanf("%d", &n);
    if (n % 2 == 0) n++;

    int half = n / 2;

    // النصف العلوي: يتناقص للداخل
    for (int i = 0; i <= half; i++) {
        for (int s = 0; s < i; s++) {
            printf("  ");
        }
        int stars = 2 * (half - i) + 1;
        for (int j = 0; j < stars; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // النصف السفلي: يتوسع للخارج
    for (int i = half - 1; i >= 0; i--) {
        for (int s = 0; s < i; s++) {
            printf("  ");
        }
        int stars = 2 * (half - i) + 1;
        for (int j = 0; j < stars; j++) {
            printf("* ");
        }
        printf("\n");
    }
}
static int zigzag_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void zigzag_maze_pattern() {
    int height, cycles, style;
    printf("Enter zigzag height (e.g. 5): ");
    scanf("%d", &height);
    printf("Enter number of zigzag cycles (e.g. 3): ");
    scanf("%d", &cycles);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &style);

    if (height < 2) height = 4;
    if (cycles < 1) cycles = 2;

    int period = 2 * (height - 1);
    int width = cycles * period;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < height; i++) {
        for (int j = 0; j <= width; j++) {
            int pos = j % period;
            int target_row = (pos < height) ? pos : (period - pos);

            if (i == target_row) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", zigzag_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = height / 2;
                    int offset = mid - abs(i - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int manhattan_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void manhattan_diamond_grid() {
    int size, max_layer, style;
    printf("Enter odd grid size (e.g. 9): ");
    scanf("%d", &size);
    printf("Enter max diamond layer (or 0 for full grid): ");
    scanf("%d", &max_layer);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &style);

    if (size < 3) size = 7;
    if (size % 2 == 0) size++;

    int center = size / 2;
    if (max_layer <= 0 || max_layer > center) {
        max_layer = center;
    }

    int prime_val = 2;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int dist = abs(i - center) + abs(j - center);

            if (dist <= max_layer) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", (dist % 2 == 0) ? 1 : 0);
                } else if (style == 3) {
                    printf("%-3d", manhattan_next_prime(&prime_val));
                } else if (style == 4) {
                    int letter_idx = dist;
                    if (letter_idx > 25) letter_idx = 25;
                    printf("%-3c", 'A' + letter_idx);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
static int tunnel_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void nested_frames_tunnel() {
    int size, step, style;
    printf("Enter odd frame size (e.g. 11): ");
    scanf("%d", &size);
    printf("Enter frame spacing step (e.g. 1): ");
    scanf("%d", &step);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &style);

    if (size < 3) size = 9;
    if (size % 2 == 0) size++;
    if (step < 1) step = 1;

    int prime_val = 2;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top_d = i;
            int left_d = j;
            int bottom_d = (size - 1) - i;
            int right_d = (size - 1) - j;

            int min_d = top_d;
            if (left_d < min_d) min_d = left_d;
            if (bottom_d < min_d) min_d = bottom_d;
            if (right_d < min_d) min_d = right_d;

            if (min_d % step == 0) {
                int frame_idx = min_d / step;
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", (frame_idx % 2 == 0) ? 1 : 0);
                } else if (style == 3) {
                    printf("%-3d", tunnel_next_prime(&prime_val));
                } else if (style == 4) {
                    int letter_idx = frame_idx;
                    if (letter_idx > 25) letter_idx = 25;
                    printf("%-3c", 'A' + letter_idx);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
static int pinwheel_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void pinwheel_blades_pattern() {
    int size, blade_len, style;
    printf("Enter odd grid size (e.g. 11): ");
    scanf("%d", &size);
    printf("Enter blade length from center (e.g. 4): ");
    scanf("%d", &blade_len);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &style);

    if (size < 5) size = 11;
    if (size % 2 == 0) size++;

    int center = size / 2;
    if (blade_len < 1 || blade_len > center) {
        blade_len = center;
    }

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int di = i - center;
            int dj = j - center;
            int abs_i = abs(di);
            int abs_j = abs(dj);

            // أذرع مائلة بزاوية 45 درجة مع انحناء خفيف نحو الشفرة
            int is_blade = ((abs_i == abs_j && abs_i <= blade_len) ||
                            (abs_i <= blade_len && dj == (di > 0 ? 1 : -1) * (abs_i / 2)));

            if (is_blade) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", pinwheel_next_prime(&prime_val));
                } else if (style == 4) {
                    int step_val = (abs_i > abs_j) ? abs_i : abs_j;
                    if (step_val > 25) step_val = 25;
                    printf("%-3c", 'A' + step_val);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int checker_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void checkerboard_blocks_grid() {
    int rows, cols, block_size, style;
    printf("Enter number of rows (e.g. 12): ");
    scanf("%d", &rows);
    printf("Enter number of columns (e.g. 12): ");
    scanf("%d", &cols);
    printf("Enter block size (e.g. 3): ");
    scanf("%d", &block_size);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &style);

    if (rows < 2) rows = 12;
    if (cols < 2) cols = 12;
    if (block_size < 1) block_size = 2;

    int prime_val = 2;

    for (int i = 0; i < rows; i++) {
        int bi = i / block_size;
        for (int j = 0; j < cols; j++) {
            int bj = j / block_size;
            int active_block = ((bi + bj) % 2 == 0);

            if (active_block) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    int local_parity = ((i % block_size) + (j % block_size)) % 2;
                    printf("%-3d", local_parity == 0 ? 1 : 0);
                } else if (style == 3) {
                    printf("%-3d", checker_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = block_size / 2;
                    int offset = mid - abs((j % block_size) - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
static int butterfly_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void butterfly_wings_pattern() {
    int n, style;
    printf("Enter wing half-height (e.g. 5): ");
    scanf("%d", &n);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &style);

    if (n < 2) n = 5;

    int total_rows = 2 * n - 1;
    int total_cols = 2 * n;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < total_rows; i++) {
        int wing_width = (i < n) ? (i + 1) : (total_rows - i);

        for (int j = 0; j < total_cols; j++) {
            int in_left_wing = (j < wing_width);
            int in_right_wing = (j >= total_cols - wing_width);

            if (in_left_wing || in_right_wing) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", butterfly_next_prime(&prime_val));
                } else if (style == 4) {
                    int dist_from_edge = in_left_wing ? j : (total_cols - 1 - j);
                    if (dist_from_edge > 25) dist_from_edge = 25;
                    printf("%-3c", 'A' + dist_from_edge);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int radar_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void radial_spokes_radar() {
    int radius, style;
    printf("Enter radar radius (e.g. 6): ");
    scanf("%d", &radius);
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    scanf("%d", &style);

    if (radius < 2) radius = 6;

    int size = 2 * radius + 1;
    int prime_val = 2;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int di = i - radius;
            int dj = j - radius;
            int abs_i = abs(di);
            int abs_j = abs(dj);

            int is_center = (di == 0 && dj == 0);
            int is_spoke = (di == 0 || dj == 0 || abs_i == abs_j);

            if (is_center) {
                printf("%-3c", '+');
            } else if (is_spoke) {
                int step_dist = (abs_i > abs_j) ? abs_i : abs_j;
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", (step_dist % 2 == 0) ? 1 : 0);
                } else if (style == 3) {
                    printf("%-3d", radar_next_prime(&prime_val));
                } else if (style == 4) {
                    int idx = step_dist;
                    if (idx > 25) idx = 25;
                    printf("%-3c", 'A' + idx);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        printf("\n");
    }
}
static int staircase_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void stepped_staircase_grid() {
    int steps, step_h, step_w, style;
    printf("Enter number of staircase steps (e.g. 4): ");
    if (scanf("%d", &steps) != 1) return;
    printf("Enter height per step (e.g. 2): ");
    if (scanf("%d", &step_h) != 1) return;
    printf("Enter width per step (e.g. 3): ");
    if (scanf("%d", &step_w) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (steps < 1) steps = 4;
    if (step_h < 1) step_h = 2;
    if (step_w < 1) step_w = 3;

    int total_rows = steps * step_h;
    int total_cols = steps * step_w;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < total_rows; i++) {
        int current_step = i / step_h;
        int col_limit = (current_step + 1) * step_w;

        for (int j = 0; j < total_cols; j++) {
            int in_step = (j < col_limit);

            if (in_step) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", staircase_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = step_w / 2;
                    int local_j = j % step_w;
                    int offset = mid - abs(local_j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
int diagonalDifference(int arr_rows, int arr_columns, int** arr) {
    int primary_sum = 0;
    int secondary_sum = 0;

    for (int i = 0; i < arr_rows; i++) {
        primary_sum += arr[i][i];
        secondary_sum += arr[i][arr_columns - 1 - i];
    }

    return abs(primary_sum - secondary_sum);
}
void plusMinus(int arr_count, int* arr) {
    int positive_count = 0;
    int negative_count = 0;
    int zero_count = 0;

    for (int i = 0; i < arr_count; i++) {
        if (arr[i] > 0) {
            positive_count++;
        } else if (arr[i] < 0) {
            negative_count++;
        } else {
            zero_count++;
        }
    }

    printf("%.6f\n", (double)positive_count / arr_count);
    printf("%.6f\n", (double)negative_count / arr_count);
    printf("%.6f\n", (double)zero_count / arr_count);
}
void concentric_decreasing_numbers_pattern() {
    int n, i, j, size,
    top, left, bottom, right, min_dist;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        return;
    }
    if (n < 1) 
        n = 4;

    size = 2 * n - 1;

    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            top = i;
            left = j;
            bottom = (size - 1) - i;
            right = (size - 1) - j;

            min_dist = top;
            if (left < min_dist) min_dist = left;
            if (bottom < min_dist) min_dist = bottom;
            if (right < min_dist) min_dist = right;

            printf("%d ", n - min_dist);
        }
        printf("\n");
    }
}
void concentric_increasing_alphabet_frames() {
    int n, i, j, 
    top, left, bottom, right, min_dist;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        return;
    }
    if (n < 1) n = 4;

    int size = 2 * n - 1;

    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            top = i;
            left = j;
            bottom = (size - 1) - i;
            right = (size - 1) - j;

            min_dist = top;
            if (left < min_dist) min_dist = left;
            if (bottom < min_dist) min_dist = bottom;
            if (right < min_dist) min_dist = right;

            int offset = min_dist;
            if (offset > 25) offset = 25;

            printf("%c ", 'A' + offset);
        }
        printf("\n");
    }
}
static int honeycomb_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void hexagonal_honeycomb_grid() {
    int rows, cols, style;
    printf("Enter number of rows (e.g. 9): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter number of columns (e.g. 12): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 3) rows = 9;
    if (cols < 4) cols = 12;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        if (i % 2 == 1) {
            printf("  ");
        }

        for (int j = 0; j < cols; j++) {
            // تكوين خلايا متناوبة ذات فواصل أفقية ورأسية
            int is_cell = ((i % 2 == 0 && j % 2 == 0) || (i % 2 == 1 && j % 2 == 1));

            if (is_cell) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", honeycomb_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }

        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int starburst_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void starburst_rays_grid() {
    int size, style;
    printf("Enter odd grid size (e.g. 13): ");
    if (scanf("%d", &size) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (size < 5) size = 13;
    if (size % 2 == 0) size++;

    int center = size / 2;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int di = i - center;
            int dj = j - center;
            int ai = abs(di);
            int aj = abs(dj);

            int is_center = (di == 0 && dj == 0);
            int is_ray = (di == 0 || dj == 0 || ai == aj || (ai * 2 == aj) || (aj * 2 == ai));

            if (is_center) {
                printf("%-3c", '+');
            } else if (is_ray) {
                int ray_dist = (ai > aj) ? ai : aj;
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", starburst_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int interference_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void wave_interference_grid() {
    int rows, cols, wavelength, style;
    printf("Enter number of rows (e.g. 12): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter number of columns (e.g. 12): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter wavelength step (e.g. 4): ");
    if (scanf("%d", &wavelength) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 4) rows = 12;
    if (cols < 4) cols = 12;
    if (wavelength < 2) wavelength = 4;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int phase1 = (i + j) % wavelength;
            int phase2 = abs(i - j) % wavelength;

            int is_interference = (phase1 == 0 || phase2 == 0);

            if (is_interference) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", interference_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int lens_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void overlapping_lenses_grid() {
    int radius, offset_cols, style;
    printf("Enter lens radius (e.g. 5): ");
    if (scanf("%d", &radius) != 1) return;
    printf("Enter horizontal separation between centers (e.g. 4): ");
    if (scanf("%d", &offset_cols) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (radius < 2) radius = 5;
    if (offset_cols < 1) offset_cols = radius;

    int mid_r = radius + 1;
    int mid_c = radius + offset_cols + 1;
    int rows = 2 * radius + 3;
    int cols = 2 * (radius + offset_cols) + 3;

    double c1_i = mid_r, c1_j = mid_c - offset_cols / 2.0;
    double c2_i = mid_r, c2_j = mid_c + offset_cols / 2.0;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            double d1 = sqrt((i - c1_i) * (i - c1_i) * 2.0 + (j - c1_j) * (j - c1_j));
            double d2 = sqrt((i - c2_i) * (i - c2_i) * 2.0 + (j - c2_j) * (j - c2_j));

            // حدود العدستين أو منطقة التقاطع المشتركة بينهما
            int on_lens1 = (fabs(d1 - radius) <= 0.45);
            int on_lens2 = (fabs(d2 - radius) <= 0.45);
            int inside_both = (d1 <= radius + 0.25 && d2 <= radius + 0.25);

            if (on_lens1 || on_lens2 || inside_both) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", lens_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int gear_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void gear_teeth_grid() {
    int radius, teeth_count, teeth_depth, style;
    printf("Enter gear base radius (e.g. 4): ");
    if (scanf("%d", &radius) != 1) return;
    printf("Enter number of teeth (e.g. 8): ");
    if (scanf("%d", &teeth_count) != 1) return;
    printf("Enter tooth depth (e.g. 2): ");
    if (scanf("%d", &teeth_depth) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (radius < 2) radius = 4;
    if (teeth_count < 4) teeth_count = 8;
    if (teeth_depth < 1) teeth_depth = 2;

    int max_r = radius + teeth_depth;
    int center = max_r + 1;
    int size = 2 * center + 1;

    double sector = (2.0 * M_PI) / teeth_count;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            double dy = (double)(i - center);
            double dx = (double)(j - center);
            double dist = sqrt(dy * dy * 2.0 + dx * dx);

            double angle = atan2(dy, dx);
            if (angle < 0.0) angle += 2.0 * M_PI;

            double sector_pos = fmod(angle, sector) / sector;
            int is_tooth_angle = (sector_pos < 0.45);

            int on_base_rim = (fabs(dist - radius) <= 0.45);
            int on_tooth_tip = (is_tooth_angle && dist > radius && dist <= max_r + 0.35);
            int is_hub_center = (i == center && j == center);

            if (is_hub_center) {
                printf("%-3c", '+');
            } else if (on_base_rim || on_tooth_tip) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", gear_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int serpentine_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void serpentine_ribbon_grid() {
    int bands, band_h, cols, style;
    printf("Enter number of serpentine bands (e.g. 3): ");
    if (scanf("%d", &bands) != 1) return;
    printf("Enter height per band (e.g. 2): ");
    if (scanf("%d", &band_h) != 1) return;
    printf("Enter grid width in columns (e.g. 12): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (bands < 1) bands = 3;
    if (band_h < 2) band_h = 2;
    if (cols < 4) cols = 12;

    int rows = bands * band_h;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        int band_idx = i / band_h;
        int local_i = i % band_h;
        int go_right = (band_idx % 2 == 0);

        for (int j = 0; j < cols; j++) {
            int on_ribbon = 0;

            if (go_right) {
                // مسار أفقي في أعلى الحزام ثم نزول عند الحافة اليمنى
                if (local_i == 0 && j < cols) on_ribbon = 1;
                if (j == cols - 1) on_ribbon = 1;
            } else {
                // مسار أفقي في أعلى الحزام ثم نزول عند الحافة اليسرى
                if (local_i == 0 && j < cols) on_ribbon = 1;
                if (j == 0 && band_idx < bands - 1) on_ribbon = 1;
            }

            if (on_ribbon) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", serpentine_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int crescent_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void crescent_moon_grid() {
    int outer_r, inner_r, shift, style;
    printf("Enter outer crescent radius (e.g. 6): ");
    if (scanf("%d", &outer_r) != 1) return;
    printf("Enter inner cutout radius (e.g. 5): ");
    if (scanf("%d", &inner_r) != 1) return;
    printf("Enter horizontal cutout shift (e.g. 2): ");
    if (scanf("%d", &shift) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (outer_r < 3) outer_r = 6;
    if (inner_r < 1) inner_r = outer_r - 1;
    if (shift < 1) shift = 2;

    int center = outer_r + shift + 1;
    int size = 2 * center + 1;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            double dy = (double)(i - center);
            double dx_outer = (double)(j - center);
            double dx_inner = (double)(j - (center + shift));

            double d_outer = sqrt(dy * dy * 2.0 + dx_outer * dx_outer);
            double d_inner = sqrt(dy * dy * 2.0 + dx_inner * dx_inner);

            // داخل أو على محيط الدائرة الخارجية وخارج الدائرة الداخلية المزاحة
            int in_crescent = (d_outer <= outer_r + 0.35 && d_inner > inner_r + 0.15);

            if (in_crescent) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", crescent_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int contour_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void contour_elevation_grid() {
    int rows, cols, contour_step, style;
    printf("Enter grid rows (e.g. 14): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 18): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter contour interval step (e.g. 3): ");
    if (scanf("%d", &contour_step) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 6) rows = 14;
    if (cols < 8) cols = 18;
    if (contour_step < 1) contour_step = 3;

    double peak1_i = rows * 0.35;
    double peak1_j = cols * 0.32;
    double peak2_i = rows * 0.68;
    double peak2_j = cols * 0.70;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            double d1 = sqrt((i - peak1_i) * (i - peak1_i) * 2.0 + (j - peak1_j) * (j - peak1_j));
            double d2 = sqrt((i - peak2_i) * (i - peak2_i) * 2.0 + (j - peak2_j) * (j - peak2_j));

            // مقياس ارتفاع مركب يرتفع قرب القمتين وينخفض بالابتعاد عنهما
            double h1 = 20.0 / (1.0 + d1 * 0.45);
            double h2 = 16.0 / (1.0 + d2 * 0.50);
            double elevation = h1 + h2;

            int level = (int)floor(elevation);
            double frac = elevation - level;

            int is_contour = (level % contour_step == 0 && frac < 0.45);

            if (is_contour) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", contour_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int argyle_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void argyle_diamond_weave() {
    int rows, cols, cell_size, style;
    printf("Enter grid rows (e.g. 12): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 12): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter odd cell size (e.g. 5): ");
    if (scanf("%d", &cell_size) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 5) rows = 12;
    if (cols < 5) cols = 12;
    if (cell_size < 3) cell_size = 5;
    if (cell_size % 2 == 0) cell_size++;

    int half = cell_size / 2;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        int li = i % cell_size;
        for (int j = 0; j < cols; j++) {
            int lj = j % cell_size;
            int local_dist = abs(li - half) + abs(lj - half);

            // محيط المعين الدوري أو الخط القطري المائل العابر بين الوحدات
            int is_weave = (local_dist == half || ((i + j) % cell_size == 0));

            if (is_weave) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", argyle_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = half - abs(lj - half);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int orbital_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void orbital_rings_grid() {
    int orbit_r, style;
    printf("Enter orbital radius (e.g. 6): ");
    if (scanf("%d", &orbit_r) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (orbit_r < 3) orbit_r = 6;

    int center = orbit_r + 2;
    int size = 2 * center + 1;
    double cos_a = 0.8660254; // cos(30 deg)
    double sin_a = 0.5;       // sin(30 deg)

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            double dy = (double)(i - center);
            double dx = (double)(j - center);

            // مدار أول مائل بزاوية +30 درجة
            double u1 = dx * cos_a - dy * sin_a;
            double v1 = dx * sin_a + dy * cos_a;
            double r1 = sqrt(v1 * v1 * 2.0 + (u1 * 0.65) * (u1 * 0.65));

            // مدار ثانٍ مائل بزاوية -30 درجة
            double u2 = dx * cos_a + dy * sin_a;
            double v2 = -dx * sin_a + dy * cos_a;
            double r2 = sqrt(v2 * v2 * 2.0 + (u2 * 0.65) * (u2 * 0.65));

            int on_orbit1 = (fabs(r1 - orbit_r) <= 0.45);
            int on_orbit2 = (fabs(r2 - orbit_r) <= 0.45);
            int is_center = (i == center && j == center);

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_orbit1 || on_orbit2) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", orbital_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void archimedes_spiral_grid() {
    int turns, spacing, style;
    printf("Enter number of spiral turns (e.g. 2): ");
    if (scanf("%d", &turns) != 1) return;
    printf("Enter radial spacing per turn (e.g. 3): ");
    if (scanf("%d", &spacing) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (turns < 1) turns = 2;
    if (spacing < 2) spacing = 3;

    int max_r = turns * spacing + 2;
    int center = max_r + 1;
    int size = 2 * center + 1;

    // b = spacing / (2 * PI) لكي يزداد r بمقدار spacing مع كل دورة كاملة 2*PI
    double b = (double)spacing / (2.0 * M_PI);

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            double dy = (double)(i - center);
            double dx = (double)(j - center);
            double r = sqrt(dy * dy * 2.0 + dx * dx);

            double angle = atan2(dy, dx);
            if (angle < 0.0) angle += 2.0 * M_PI;

            int on_spiral = 0;
            if (i == center && j == center) {
                on_spiral = 1;
            } else {
                // نختبر عدة لفات متتالية حول هذه الزاوية لتشكيل ذراع اللولب
                for (int k = 0; k <= turns + 1; k++) {
                    double unwrapped_theta = angle + k * 2.0 * M_PI;
                    double target_r = b * unwrapped_theta;
                    if (fabs(r - target_r) <= 0.55 && r <= max_r) {
                        on_spiral = 1;
                        break;
                    }
                }
            }

            if (i == center && j == center) {
                printf("%-3c", '+');
            } else if (on_spiral) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", spiral_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int hexagram_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void hexagram_star_grid() {
    int radius, style;
    printf("Enter hexagram radius (e.g. 6): ");
    if (scanf("%d", &radius) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (radius < 3) radius = 6;

    int center = radius + 1;
    int size = 2 * center + 1;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int dy = i - center;
            int dx = j - center;
            // مضاعفة الإزاحة الأفقية بصرياً لتعويض ارتفاع الخلية في الطرفية
            int span_x = abs(dx) * 2;

            // المثلث العلوي: يبدأ من dy = -radius ويتسع نزولاً حتى dy = radius / 2
            int top_start = -radius;
            int top_end = radius / 2;
            int on_up_triangle = 0;
            if (i >= center + top_start && i <= center + top_end) {
                int progress = i - (center + top_start);
                int max_progress = (center + top_end) - (center + top_start);
                int half_w = (max_progress > 0) ? (progress * radius * 2) / max_progress : 0;

                if (i == center + top_end && span_x <= half_w) {
                    on_up_triangle = 1; // قاعدة المثلث العلوي
                } else if (abs(span_x - half_w) <= 1) {
                    on_up_triangle = 1; // ضلعا المثلث العلوي
                }
            }

            // المثلث السفلي المقلوب: يبدأ من dy = -radius / 2 ويتضيق نزولاً حتى dy = radius
            int down_start = -radius / 2;
            int down_end = radius;
            int on_down_triangle = 0;
            if (i >= center + down_start && i <= center + down_end) {
                int remaining = (center + down_end) - i;
                int max_remaining = (center + down_end) - (center + down_start);
                int half_w = (max_remaining > 0) ? (remaining * radius * 2) / max_remaining : 0;

                if (i == center + down_start && span_x <= half_w) {
                    on_down_triangle = 1; // قاعدة المثلث السفلي
                } else if (abs(span_x - half_w) <= 1) {
                    on_down_triangle = 1; // ضلعا المثلث السفلي
                }
            }

            if (on_up_triangle || on_down_triangle) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", hexagram_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int arch_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void pythagorean_arch_grid() {
    int arch_r, pier_height, style;
    printf("Enter arch radius (e.g. 5): ");
    if (scanf("%d", &arch_r) != 1) return;
    printf("Enter pier/column height (e.g. 4): ");
    if (scanf("%d", &pier_height) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (arch_r < 3) arch_r = 5;
    if (pier_height < 2) pier_height = 4;

    int arch_center_i = arch_r + 1;
    int base_i = arch_center_i + pier_height;
    int rows = base_i + 2;

    int span_cols = arch_r * 2 + 6;
    int center_j = span_cols / 2;
    int cols = span_cols + 1;

    int left_pier_j = center_j - arch_r;
    int right_pier_j = center_j + arch_r;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            double dy = (double)(i - arch_center_i);
            double dx = (double)(j - center_j);
            double dist = sqrt(dy * dy * 2.0 + dx * dx);

            // النصف العلوي من القوس الدائري فوق مستوى مركز القوس
            int on_upper_arch = (i <= arch_center_i && fabs(dist - arch_r) <= 0.50);

            // العمودان الجانبيان الممتدان من مركز القوس حتى القاعدة
            int on_left_pier = (i >= arch_center_i && i <= base_i && j == left_pier_j);
            int on_right_pier = (i >= arch_center_i && i <= base_i && j == right_pier_j);

            // خط القاعدة السفلي بين العمودين
            int on_base_line = (i == base_i && j >= left_pier_j && j <= right_pier_j);

            if (on_upper_arch || on_left_pier || on_right_pier || on_base_line) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", arch_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int fib_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void fibonacci_tiles_grid() {
    int steps, scale, style;
    printf("Enter Fibonacci tile steps (e.g. 5): ");
    if (scanf("%d", &steps) != 1) return;
    printf("Enter visual scale multiplier (e.g. 2): ");
    if (scanf("%d", &scale) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (steps < 3) steps = 5;
    if (steps > 7) steps = 7;
    if (scale < 1) scale = 2;

    int fib[8] = {1, 1, 2, 3, 5, 8, 13, 21};
    int top = 0, left = 0, right = 0, bottom = 0;

    // حساب حدود التمدد التراكمية لبلاطات فيبوناتشي
    int cur_r = 0, cur_c = 0;
    int tile_r0[8], tile_c0[8], tile_r1[8], tile_c1[8];

    for (int k = 0; k < steps; k++) {
        int len = fib[k] * scale;
        int dir = k % 4;

        if (k == 0) {
            tile_r0[k] = 0; tile_c0[k] = 0;
            tile_r1[k] = len; tile_c1[k] = len;
            top = 0; left = 0; bottom = len; right = len;
        } else if (dir == 1) {
            // إضافة بلاطة إلى اليمين
            tile_r0[k] = top; tile_c0[k] = right;
            tile_r1[k] = top + len; tile_c1[k] = right + len;
            right = tile_c1[k];
            if (tile_r1[k] > bottom) bottom = tile_r1[k];
        } else if (dir == 2) {
            // إضافة بلاطة إلى الأسفل
            tile_r0[k] = bottom; tile_c0[k] = left;
            tile_r1[k] = bottom + len; tile_c1[k] = left + len;
            bottom = tile_r1[k];
            if (tile_c1[k] > right) right = tile_c1[k];
        } else if (dir == 3) {
            // إضافة بلاطة إلى اليسار
            tile_r0[k] = bottom - len; tile_c0[k] = left - len;
            tile_r1[k] = bottom; tile_c1[k] = left;
            left = tile_c0[k];
            if (tile_r0[k] < top) top = tile_r0[k];
        } else {
            // إضافة بلاطة إلى الأعلى
            tile_r0[k] = top - len; tile_c0[k] = right - len;
            tile_r1[k] = top; tile_c1[k] = right;
            top = tile_r0[k];
            if (tile_c0[k] < left) left = tile_c0[k];
        }
        (void)cur_r; (void)cur_c;
    }

    int rows = bottom - top + 1;
    int cols = right - left + 1;
    int prime_val = 2;
    int bin_val = 1;

    for (int r = top; r <= bottom; r++) {
        int i = r - top;
        for (int c = left; c <= right; c++) {
            int j = c - left;
            int on_border = 0;

            for (int k = 0; k < steps; k++) {
                int in_box = (r >= tile_r0[k] && r <= tile_r1[k] && c >= tile_c0[k] && c <= tile_c1[k]);
                if (in_box && (r == tile_r0[k] || r == tile_r1[k] || c == tile_c0[k] || c == tile_c1[k])) {
                    on_border = 1;
                    break;
                }
            }

            if (on_border) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", fib_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        (void)rows;
        printf("\n");
    }
}
static int sierpinski_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void sierpinski_triangle_grid() {
    int order, style;
    printf("Enter recursion order (e.g. 4 for 16 rows): ");
    if (scanf("%d", &order) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (order < 2) order = 3;
    if (order > 5) order = 5;

    int rows = 1 << order;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        // مسافة يسرى لتوسيط المثلث
        for (int s = 0; s < rows - 1 - i; s++) {
            printf("  ");
        }

        for (int j = 0; j <= i; j++) {
            // شرط سيربنسكي الكسوري: إظهار الخلايا التي لا تتصادم بتّاتها
            int on_fractal = (((i - j) & j) == 0);

            if (on_fractal) {
                if (style == 1) {
                    printf("%-3c ", '*');
                } else if (style == 2) {
                    printf("%-3d ", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d ", sierpinski_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = i - abs(j - i / 2);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c ", 'A' + offset);
                } else {
                    printf("%-3c ", '*');
                }
            } else {
                printf("    ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int ulam_is_prime(int n) {
    if (n < 2) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    for (int d = 3; d <= n / d; d += 2) {
        if (n % d == 0) return 0;
    }
    return 1;
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void ulam_spiral_grid() {
    int size, style;
    printf("Enter odd grid size (e.g. 9): ");
    if (scanf("%d", &size) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (size < 5) size = 9;
    if (size % 2 == 0) size++;
    if (size > 21) size = 21;

    int grid[21][21] = {0};
    int r = size / 2;
    int c = size / 2;
    int val = 1;
    grid[r][c] = val++;

    // اتجاهات الدوران: يمين، أعلى، يسار، أسفل
    int dr[4] = {0, -1, 0, 1};
    int dc[4] = {1, 0, -1, 0};
    int step = 1;
    int dir = 0;

    while (val <= size * size) {
        for (int repeat = 0; repeat < 2 && val <= size * size; repeat++) {
            for (int k = 0; k < step && val <= size * size; k++) {
                r += dr[dir];
                c += dc[dir];
                if (r >= 0 && r < size && c >= 0 && c < size) {
                    grid[r][c] = val++;
                }
            }
            dir = (dir + 1) % 4;
        }
        step++;
    }

    int bin_val = 1;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int n = grid[i][j];
            int prime_hit = ulam_is_prime(n);

            if (i == size / 2 && j == size / 2) {
                printf("%-3c", '+');
            } else if (prime_hit) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", n);
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int pascal_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void pascal_modulo_grid() {
    int rows, mod_base, style;
    printf("Enter number of rows (e.g. 12, max 20): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter modulo divisor (e.g. 2 or 3): ");
    if (scanf("%d", &mod_base) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 4) rows = 12;
    if (rows > 20) rows = 20;
    if (mod_base < 2) mod_base = 2;

    int prev[21] = {0};
    int curr[21] = {0};
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int s = 0; s < rows - 1 - i; s++) {
            printf("  ");
        }

        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                curr[j] = 1 % mod_base;
            } else {
                curr[j] = (prev[j - 1] + prev[j]) % mod_base;
            }

            int highlight = (curr[j] == 0);

            if (highlight) {
                if (style == 1) {
                    printf("%-3c ", '*');
                } else if (style == 2) {
                    printf("%-3d ", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d ", pascal_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = i - abs(j - i / 2);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c ", 'A' + offset);
                } else {
                    printf("%-3c ", '*');
                }
            } else {
                printf("    ");
            }
        }

        for (int j = 0; j <= i; j++) {
            prev[j] = curr[j];
        }

        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int lissajous_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void lissajous_curve_grid() {
    int freq_x, freq_y, phase_deg, style;
    printf("Enter X frequency ratio (e.g. 3): ");
    if (scanf("%d", &freq_x) != 1) return;
    printf("Enter Y frequency ratio (e.g. 2): ");
    if (scanf("%d", &freq_y) != 1) return;
    printf("Enter phase shift in degrees (e.g. 90): ");
    if (scanf("%d", &phase_deg) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (freq_x < 1) freq_x = 3;
    if (freq_y < 1) freq_y = 2;

    const int rows = 21;
    const int cols = 25;
    int canvas[21][25] = {0};

    double delta = (double)phase_deg * (M_PI / 180.0);
    double mid_r = (rows - 1) / 2.0;
    double mid_c = (cols - 1) / 2.0;
    double amp_r = (rows - 3) / 2.0;
    double amp_c = (cols - 3) / 2.0;

    // أخذ 1200 عينة لتشكيل منحنى متصل على الشبكة
    for (int s = 0; s <= 1200; s++) {
        double t = (2.0 * M_PI * s) / 1200.0;
        double x = sin(freq_x * t + delta);
        double y = sin(freq_y * t);

        int c = (int)llround(mid_c + x * amp_c);
        int r = (int)llround(mid_r + y * amp_r);

        if (r >= 0 && r < rows && c >= 0 && c < cols) {
            canvas[r][c] = 1;
        }
    }

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == rows / 2 && j == cols / 2) {
                printf("%-3c", '+');
            } else if (canvas[i][j]) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", lissajous_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int hilbert_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// تحويل فهرس المسار d إلى إحداثيات (x, y) ضمن شبكة 2^n x 2^n
static void hilbert_d2xy(int n, int d, int *x, int *y) {
    int rx, ry, s, t = d;
    *x = 0;
    *y = 0;
    for (s = 1; s < n; s *= 2) {
        rx = 1 & (t / 2);
        ry = 1 & (t ^ rx);

        if (ry == 0) {
            if (rx == 1) {
                *x = s - 1 - *x;
                *y = s - 1 - *y;
            }
            int tmp = *x;
            *x = *y;
            *y = tmp;
        }
        *x += s * rx;
        *y += s * ry;
        t /= 4;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void hilbert_curve_grid() {
    int order, style;
    printf("Enter Hilbert order (e.g. 3 for 8x8, max 4): ");
    if (scanf("%d", &order) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (order < 2) order = 3;
    if (order > 4) order = 4;

    int size = 1 << order;
    int canvas[16][16] = {0};
    int total = size * size;

    for (int d = 0; d < total; d++) {
        int x = 0, y = 0;
        hilbert_d2xy(size, d, &x, &y);
        if (y >= 0 && y < size && x >= 0 && x < size) {
            canvas[y][x] = d + 1;
        }
    }

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int step_id = canvas[i][j];
            // تمييز العقد ذات الترتيب الفردي أو البدايات لإبراز انسيابية الطيّ
            int on_path = (step_id > 0);

            if (on_path) {
                if (style == 1) {
                    printf("%-3c", (step_id % 2 == 1) ? '*' : '.');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", hilbert_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int ca_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void cellular_automaton_grid() {
    int cols, generations, rule, style;
    printf("Enter odd grid width (e.g. 21, max 41): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter number of generations (e.g. 12, max 30): ");
    if (scanf("%d", &generations) != 1) return;
    printf("Enter Wolfram rule (e.g. 30, 90, 110): ");
    if (scanf("%d", &rule) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (cols < 7) cols = 21;
    if (cols > 41) cols = 41;
    if (cols % 2 == 0) cols++;
    if (generations < 3) generations = 12;
    if (generations > 30) generations = 30;
    rule &= 0xFF;

    int prev[41] = {0};
    int next[41] = {0};
    prev[cols / 2] = 1;

    int prime_val = 2;
    int bin_val = 1;

    for (int g = 0; g < generations; g++) {
        for (int j = 0; j < cols; j++) {
            int active = prev[j];

            if (active) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", ca_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }

            int L = (j > 0) ? prev[j - 1] : 0;
            int C = prev[j];
            int R = (j < cols - 1) ? prev[j + 1] : 0;
            int idx = (L << 2) | (C << 1) | R;
            next[j] = (rule >> idx) & 1;
        }

        for (int j = 0; j < cols; j++) {
            prev[j] = next[j];
        }

        if (style == 2) {
            bin_val = g % 2;
        }
        printf("\n");
    }
}
static int knight_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
static int knight_count_onward(int board[10][10], int n, int r, int c) {
    const int dr[8] = {-2, -1, 1, 2,  2,  1, -1, -2};
    const int dc[8] = { 1,  2, 2, 1, -1, -2, -2, -1};
    int count = 0;
    for (int k = 0; k < 8; k++) {
        int nr = r + dr[k];
        int nc = c + dc[k];
        if (nr >= 0 && nr < n && nc >= 0 && nc < n && board[nr][nc] == 0) {
            count++;
        }
    }
    return count;
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void knight_tour_grid() {
    int n, style;
    printf("Enter board size n (e.g. 6 or 8, max 10): ");
    if (scanf("%d", &n) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (n < 5) n = 6;
    if (n > 10) n = 10;

    int board[10][10] = {0};
    const int dr[8] = {-2, -1, 1, 2,  2,  1, -1, -2};
    const int dc[8] = { 1,  2, 2, 1, -1, -2, -2, -1};

    int r = 0, c = 0;
    board[r][c] = 1;

    for (int step = 2; step <= n * n; step++) {
        int best_k = -1;
        int best_deg = 9;

        for (int k = 0; k < 8; k++) {
            int nr = r + dr[k];
            int nc = c + dc[k];
            if (nr >= 0 && nr < n && nc >= 0 && nc < n && board[nr][nc] == 0) {
                int deg = knight_count_onward(board, n, nr, nc);
                if (deg < best_deg) {
                    best_deg = deg;
                    best_k = k;
                }
            }
        }

        if (best_k == -1) break;
        r += dr[best_k];
        c += dc[best_k];
        board[r][c] = step;
    }

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int visit = board[i][j];
            if (visit == 1) {
                printf("%-3c", '+');
            } else if (visit > 0) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", knight_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = n / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int voronoi_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void voronoi_cells_grid() {
    int rows, cols, seed_count, style;
    printf("Enter grid rows (e.g. 15): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 21): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter number of seed points (3 to 6, e.g. 4): ");
    if (scanf("%d", &seed_count) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 8) rows = 15;
    if (cols < 10) cols = 21;
    if (seed_count < 3) seed_count = 4;
    if (seed_count > 6) seed_count = 6;

    // توزيع نقاط بذرية متوازنة داخل الشبكة
    double seed_r[6] = {rows * 0.25, rows * 0.28, rows * 0.75, rows * 0.72, rows * 0.50, rows * 0.18};
    double seed_c[6] = {cols * 0.22, cols * 0.78, cols * 0.28, cols * 0.80, cols * 0.50, cols * 0.52};

    double tol = 0.65;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            double d1 = 1e9;
            double d2 = 1e9;
            int is_seed_center = 0;

            for (int s = 0; s < seed_count; s++) {
                double dy = (double)i - seed_r[s];
                double dx = (double)j - seed_c[s];
                double dist = sqrt(dy * dy * 2.0 + dx * dx);

                if (dist < 0.85) {
                    is_seed_center = 1;
                }
                if (dist < d1) {
                    d2 = d1;
                    d1 = dist;
                } else if (dist < d2) {
                    d2 = dist;
                }
            }

            int on_boundary = (!is_seed_center && (d2 - d1) <= tol);

            if (is_seed_center) {
                printf("%-3c", '+');
            } else if (on_boundary) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", voronoi_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int phyllotaxis_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void golden_angle_sunflower_grid() {
    int points, style;
    double spread;
    printf("Enter number of seeds/points (e.g. 90, max 250): ");
    if (scanf("%d", &points) != 1) return;
    printf("Enter radial spread factor (e.g. 1.15): ");
    if (scanf("%lf", &spread) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (points < 20) points = 90;
    if (points > 250) points = 250;
    if (spread < 0.5) spread = 1.15;

    const int rows = 25;
    const int cols = 45;
    int canvas[25][45] = {0};
    int order_map[25][45] = {0};

    const double golden_angle = 2.399963229728653; // ~137.508 deg
    double mid_r = (rows - 1) / 2.0;
    double mid_c = (cols - 1) / 2.0;

    for (int k = 1; k <= points; k++) {
        double r = spread * sqrt((double)k);
        double theta = k * golden_angle;

        // تعويض عرض الخلية في الطرفية لظهور الدوامة بشكل متوازن
        int c = (int)llround(mid_c + r * cos(theta) * 1.85);
        int row = (int)llround(mid_r + r * sin(theta));

        if (row >= 0 && row < rows && c >= 0 && c < cols) {
            canvas[row][c] = 1;
            if (order_map[row][c] == 0) {
                order_map[row][c] = k;
            }
        }
    }

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == rows / 2 && j == cols / 2) {
                printf("%-3c", '+');
            } else if (canvas[i][j]) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", phyllotaxis_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = (mid - abs(j - mid)) / 2;
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int kagome_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void kagome_trihex_grid() {
    int rows, cols, period, style;
    printf("Enter grid rows (e.g. 15): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 21): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter lattice period (e.g. 4): ");
    if (scanf("%d", &period) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 8) rows = 15;
    if (cols < 10) cols = 21;
    if (period < 3) period = 4;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int skew = j / 2;
            int line_h = (i % period == 0);
            int line_d1 = ((i + skew) % period == 0);
            int line_d2 = (((i - skew) % period + period) % period == 0);

            int hits = line_h + line_d1 + line_d2;
            int is_node = (hits >= 2);
            int on_lattice = (hits >= 1);

            if (is_node) {
                printf("%-3c", '+');
            } else if (on_lattice) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", kagome_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int heat_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void heat_diffusion_grid() {
    int rows, cols, iterations, style;
    printf("Enter grid rows (e.g. 15, max 25): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 21, max 35): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter diffusion iterations (e.g. 40): ");
    if (scanf("%d", &iterations) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 7) rows = 15;
    if (rows > 25) rows = 25;
    if (cols < 9) cols = 21;
    if (cols > 35) cols = 35;
    if (iterations < 5) iterations = 40;
    if (iterations > 200) iterations = 200;

    double temp[25][35] = {0.0};
    double next_temp[25][35] = {0.0};

    int src_r = rows / 2;
    int src_c = cols / 2;
    temp[src_r][src_c] = 100.0;

    for (int it = 0; it < iterations; it++) {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (i == src_r && j == src_c) {
                    next_temp[i][j] = 100.0;
                } else if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1) {
                    next_temp[i][j] = 0.0;
                } else {
                    next_temp[i][j] = 0.25 * (
                        temp[i - 1][j] + temp[i + 1][j] +
                        temp[i][j - 1] + temp[i][j + 1]
                    );
                }
            }
        }
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                temp[i][j] = next_temp[i][j];
            }
        }
    }

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            double t = temp[i][j];
            int is_source = (i == src_r && j == src_c);

            // استخراج خطوط تساوي الحرارة عند مستويات محددة
            int on_isotherm = 0;
            if (!is_source) {
                if ((t >= 45.0 && t <= 55.0) ||
                    (t >= 20.0 && t <= 26.0) ||
                    (t >= 7.0  && t <= 10.5)) {
                    on_isotherm = 1;
                }
            }

            if (is_source) {
                printf("%-3c", '+');
            } else if (on_isotherm) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", heat_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int chladni_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void chladni_plate_grid() {
    int rows, cols, mode_m, mode_n, style;
    printf("Enter grid rows (e.g. 19): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 27): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter harmonic mode m (e.g. 3): ");
    if (scanf("%d", &mode_m) != 1) return;
    printf("Enter harmonic mode n (e.g. 5): ");
    if (scanf("%d", &mode_n) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 9) rows = 19;
    if (cols < 11) cols = 27;
    if (mode_m < 1) mode_m = 3;
    if (mode_n < 1) mode_n = 5;
    if (mode_m == mode_n) mode_n++;

    double threshold = 0.14;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        double y = (rows > 1) ? (2.0 * i / (rows - 1) - 1.0) : 0.0;
        for (int j = 0; j < cols; j++) {
            double x = (cols > 1) ? (2.0 * j / (cols - 1) - 1.0) : 0.0;

            double wave = cos(mode_n * M_PI * x) * cos(mode_m * M_PI * y)
                        - cos(mode_m * M_PI * x) * cos(mode_n * M_PI * y);

            int on_nodal_line = (fabs(wave) <= threshold);
            int is_center = (i == rows / 2 && j == cols / 2);

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_nodal_line) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", chladni_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void polar_rose_grid() {
    int radius, petals_k, style;
    printf("Enter max rose radius (e.g. 6): ");
    if (scanf("%d", &radius) != 1) return;
    printf("Enter petal parameter k (e.g. 3 or 4): ");
    if (scanf("%d", &petals_k) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (radius < 3) radius = 6;
    if (petals_k < 2) petals_k = 3;

    int center = radius + 2;
    int size = 2 * center + 1;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            double dy = (double)(i - center);
            double dx = (double)(j - center);
            double r = sqrt(dy * dy * 2.0 + dx * dx);
            double theta = atan2(dy, dx);

            double target_r = radius * fabs(cos(petals_k * theta));
            int is_center = (i == center && j == center);
            int on_petal = (!is_center && fabs(r - target_r) <= 0.55 && r <= radius + 0.5);

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_petal) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", rose_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = size / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int heart_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void cardioid_heart_grid() {
    int rows, cols, style;
    printf("Enter grid rows (e.g. 17): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 23): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 11) rows = 17;
    if (cols < 13) cols = 23;

    double threshold = 0.22;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        // عكس المحور الرأسي بحيث يتجه التقوس للأعلى والرأس للأسفل
        double y = 1.35 - (2.60 * i) / (rows - 1);
        for (int j = 0; j < cols; j++) {
            double x = -1.35 + (2.70 * j) / (cols - 1);

            double a = x * x + y * y - 1.0;
            double f = a * a * a - (x * x * y * y * y);

            int on_outline = (fabs(f) <= threshold);

            if (on_outline) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", heart_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int dipole_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void dipole_field_grid() {
    int rows, cols, pole_offset, style;
    printf("Enter grid rows (e.g. 15): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 25): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter pole offset from center (e.g. 5): ");
    if (scanf("%d", &pole_offset) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 9) rows = 15;
    if (cols < 15) cols = 25;
    if (pole_offset < 2) pole_offset = 5;
    if (pole_offset > cols / 2 - 2) pole_offset = cols / 2 - 2;

    int mid_r = rows / 2;
    int mid_c = cols / 2;
    int pos_c = mid_c - pole_offset;
    int neg_c = mid_c + pole_offset;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == mid_r && j == pos_c) {
                printf("%-3c", '+');
                continue;
            }
            if (i == mid_r && j == neg_c) {
                printf("%-3c", '-');
                continue;
            }

            double dy = (double)(i - mid_r);
            double dx1 = (double)(j - pos_c);
            double dx2 = (double)(j - neg_c);

            double r1 = sqrt(dy * dy * 2.0 + dx1 * dx1);
            double r2 = sqrt(dy * dy * 2.0 + dx2 * dx2);

            double potential = (1.0 / (r1 + 0.5)) - (1.0 / (r2 + 0.5));
            double abs_v = fabs(potential);

            // خطوط تساوي جهد متناظرة حول القطبين
            int on_equipotential = (
                fabs(abs_v - 0.12) <= 0.025 ||
                fabs(abs_v - 0.25) <= 0.030 ||
                fabs(abs_v - 0.42) <= 0.035
            );

            if (on_equipotential) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", dipole_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int lemniscate_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void lemniscate_infinity_grid() {
    int rows, cols, style;
    printf("Enter grid rows (e.g. 13): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 25): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 9) rows = 13;
    if (cols < 17) cols = 25;

    double a = 1.0;
    double threshold = 0.28;
    int mid_r = rows / 2;
    int mid_c = cols / 2;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        // عكس وضبط المجال الرأسي ليتناسب مع ارتفاع الطرفية
        double y = -0.75 + (1.50 * i) / (rows - 1);
        for (int j = 0; j < cols; j++) {
            double x = -1.60 + (3.20 * j) / (cols - 1);

            double r2 = x * x + y * y;
            double f = (r2 * r2) - (2.0 * a * a * (x * x - y * y));

            int is_center = (i == mid_r && j == mid_c);
            int on_curve = (!is_center && fabs(f) <= threshold);

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_curve) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", lemniscate_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int astroid_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void astroid_star_grid() {
    int rows, cols, style;
    printf("Enter grid rows (e.g. 15): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 21): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 9) rows = 15;
    if (cols < 11) cols = 21;

    double threshold = 0.085;
    int mid_r = rows / 2;
    int mid_c = cols / 2;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        double y = -1.15 + (2.30 * i) / (rows - 1);
        for (int j = 0; j < cols; j++) {
            double x = -1.15 + (2.30 * j) / (cols - 1);

            double f = pow(fabs(x), 2.0 / 3.0) + pow(fabs(y), 2.0 / 3.0);
            int is_center = (i == mid_r && j == mid_c);
            int on_curve = (!is_center && fabs(f - 1.0) <= threshold);

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_curve) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", astroid_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int superellipse_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void superellipse_squircle_grid() {
    int rows, cols, style;
    double exp_n;
    printf("Enter grid rows (e.g. 15): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 21): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter Lamé exponent n (e.g. 4.0 for squircle, 2.5 for soft diamond): ");
    if (scanf("%lf", &exp_n) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 9) rows = 15;
    if (cols < 11) cols = 21;
    if (exp_n < 0.8) exp_n = 4.0;

    int mid_r = rows / 2;
    int mid_c = cols / 2;
    double outer_tol = 0.14;
    double inner_scale = 0.55;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        double y = -1.15 + (2.30 * i) / (rows - 1);
        for (int j = 0; j < cols; j++) {
            double x = -1.15 + (2.30 * j) / (cols - 1);

            double f_outer = pow(fabs(x), exp_n) + pow(fabs(y), exp_n);
            double f_inner = pow(fabs(x / inner_scale), exp_n) + pow(fabs(y / inner_scale), exp_n);

            int is_center = (i == mid_r && j == mid_c);
            int on_outer = (fabs(f_outer - 1.0) <= outer_tol);
            int on_inner = (fabs(f_inner - 1.0) <= outer_tol * 1.4);

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_outer || on_inner) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", superellipse_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int basket_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void basketweave_lattice_grid() {
    int rows, cols, block, style;
    printf("Enter grid rows (e.g. 16): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 16): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter weave block size (e.g. 4): ");
    if (scanf("%d", &block) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 6) rows = 16;
    if (cols < 6) cols = 16;
    if (block < 2) block = 4;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        int bi = i / block;
        int li = i % block;

        for (int j = 0; j < cols; j++) {
            int bj = j / block;
            int lj = j % block;

            int horizontal_block = ((bi + bj) % 2 == 0);
            int on_strand = horizontal_block ? (li % 2 == 0) : (lj % 2 == 0);

            if (on_strand) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", basket_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int meander_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void greek_key_meander_grid() {
    int repeats, bands, style;
    printf("Enter horizontal repeats per band (e.g. 3): ");
    if (scanf("%d", &repeats) != 1) return;
    printf("Enter number of stacked bands (e.g. 2): ");
    if (scanf("%d", &bands) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (repeats < 1) repeats = 3;
    if (repeats > 6) repeats = 6;
    if (bands < 1) bands = 2;

    // وحدة المفتاح الإغريقي 5x6
    const int unit_h = 5;
    const int unit_w = 6;
    const char unit[5][6] = {
        {1, 1, 1, 1, 1, 0},
        {0, 0, 0, 0, 1, 0},
        {1, 1, 1, 0, 1, 0},
        {1, 0, 0, 0, 1, 0},
        {1, 1, 1, 1, 1, 1}
    };

    int total_cols = repeats * unit_w;
    int prime_val = 2;
    int bin_val = 1;

    for (int b = 0; b < bands; b++) {
        for (int i = 0; i < unit_h; i++) {
            for (int r = 0; r < repeats; r++) {
                for (int j = 0; j < unit_w; j++) {
                    int global_j = r * unit_w + j;
                    int active = unit[i][j];

                    if (active) {
                        if (style == 1) {
                            printf("%-3c", '*');
                        } else if (style == 2) {
                            printf("%-3d", bin_val);
                            bin_val = !bin_val;
                        } else if (style == 3) {
                            printf("%-3d", meander_next_prime(&prime_val));
                        } else if (style == 4) {
                            int mid = total_cols / 2;
                            int offset = mid - abs(global_j - mid);
                            if (offset < 0) offset = 0;
                            if (offset > 25) offset = 25;
                            printf("%-3c", 'A' + offset);
                        } else {
                            printf("%-3c", '*');
                        }
                    } else {
                        printf("   ");
                    }
                }
            }
            if (style == 2) {
                bin_val = i % 2;
            }
            printf("\n");
        }
        if (b < bands - 1) {
            printf("\n");
        }
    }
}
static int herringbone_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void herringbone_parquet_grid() {
    int rows, cols, stripe_w, step, style;
    printf("Enter grid rows (e.g. 14): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 18): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter herringbone stripe width (e.g. 4): ");
    if (scanf("%d", &stripe_w) != 1) return;
    printf("Enter line spacing step (e.g. 3): ");
    if (scanf("%d", &step) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 6) rows = 14;
    if (cols < 8) cols = 18;
    if (stripe_w < 2) stripe_w = 4;
    if (step < 2) step = 3;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int band = j / stripe_w;
            int local_j = j % stripe_w;
            int on_plank = 0;

            if (band % 2 == 0) {
                on_plank = (((i + local_j) % step) == 0);
            } else {
                // عكس الميل عند الحد الفاصل بين الشريحتين لتكوين رأس السهم
                int mirror_j = (stripe_w - 1) - local_j;
                on_plank = (((i + mirror_j) % step) == 0);
            }

            if (on_plank) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", herringbone_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int seigaiha_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void seigaiha_wave_scales_grid() {
    int rows, cols, radius, ring_step, style;
    printf("Enter grid rows (e.g. 16): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 24): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter wave radius (e.g. 5): ");
    if (scanf("%d", &radius) != 1) return;
    printf("Enter ring spacing step (e.g. 2): ");
    if (scanf("%d", &ring_step) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 8) rows = 16;
    if (cols < 12) cols = 24;
    if (radius < 3) radius = 5;
    if (ring_step < 1) ring_step = 2;

    int prime_val = 2;
    int bin_val = 1;
    int row_spacing = radius;
    int col_spacing = radius * 2;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int on_wave = 0;
            int found_front = 0;

            // فحص مراكز الأقواس من الأسفل للأعلى لتحقيق التراكب (الأمامي يغطي الخلفي)
            int max_row_idx = (rows + radius) / row_spacing + 1;
            for (int r_idx = max_row_idx; r_idx >= 0 && !found_front; r_idx--) {
                int cy = r_idx * row_spacing;
                if (cy < i) continue; // نرسم النصف العلوي فقط لكل قوس

                int x_offset = (r_idx % 2 == 0) ? 0 : radius;
                for (int c_idx = -1; c_idx <= (cols / col_spacing) + 2; c_idx++) {
                    int cx = c_idx * col_spacing + x_offset;
                    double dx = (double)(j - cx);
                    double dy = (double)(i - cy);
                    double dist = sqrt(dx * dx + dy * dy);

                    if (dist <= (double)radius) {
                        found_front = 1;
                        int idist = (int)(dist + 0.5);
                        if (idist % ring_step == 0 || idist == radius) {
                            on_wave = 1;
                        }
                        break;
                    }
                }
            }

            if (on_wave) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", seigaiha_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int octagram_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void islamic_octagram_tile_grid() {
    int tiles_y, tiles_x, tile_size, style;
    printf("Enter vertical tile repeats (e.g. 2): ");
    if (scanf("%d", &tiles_y) != 1) return;
    printf("Enter horizontal tile repeats (e.g. 2): ");
    if (scanf("%d", &tiles_x) != 1) return;
    printf("Enter odd tile size (e.g. 11): ");
    if (scanf("%d", &tile_size) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (tiles_y < 1) tiles_y = 2;
    if (tiles_x < 1) tiles_x = 2;
    if (tile_size < 7) tile_size = 11;
    if (tile_size % 2 == 0) tile_size++; // ضمان وجود مركز واضح للبلاطة

    int mid = tile_size / 2;
    int r_square = mid - 1;                   // نصف ضلع المربع (0°)
    int r_diamond = (int)(r_square * 1.42);   // نصف قطر المعين (45°)
    if (r_diamond > mid) r_diamond = mid;

    int total_rows = tiles_y * tile_size;
    int total_cols = tiles_x * tile_size;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < total_rows; i++) {
        int li = i % tile_size;
        int dy = abs(li - mid);

        for (int j = 0; j < total_cols; j++) {
            int lj = j % tile_size;
            int dx = abs(lj - mid);

            int max_d = (dx > dy) ? dx : dy;
            int manhattan = dx + dy;

            int on_square = (max_d == r_square);
            int on_diamond = (manhattan == r_diamond);
            int is_center = (dx == 0 && dy == 0);

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_square || on_diamond) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", octagram_next_prime(&prime_val));
                } else if (style == 4) {
                    int center_c = total_cols / 2;
                    int offset = center_c - abs(j - center_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int log_spiral_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void logarithmic_spiral_grid() {
    int rows, cols, arms, style;
    double tightness;
    printf("Enter grid rows (e.g. 17): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 25): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter number of spiral arms (e.g. 2 or 3): ");
    if (scanf("%d", &arms) != 1) return;
    printf("Enter growth rate b (e.g. 0.25): ");
    if (scanf("%lf", &tightness) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 9) rows = 17;
    if (cols < 13) cols = 25;
    if (arms < 1) arms = 2;
    if (tightness <= 0.05) tightness = 0.25;

    const double PI = 3.14159265358979323846;
    double two_pi = 2.0 * PI;
    double arm_period = two_pi / (double)arms;
    double threshold = 0.36;

    int mid_r = rows / 2;
    int mid_c = cols / 2;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        double y = (double)(i - mid_r) * 1.15; // تعويض نسبة ارتفاع السطر في الطرفية
        for (int j = 0; j < cols; j++) {
            double x = (double)(j - mid_c);

            int is_center = (i == mid_r && j == mid_c);
            double r = sqrt(x * x + y * y);

            int on_arm = 0;
            if (!is_center && r > 0.5) {
                double theta = atan2(y, x);
                if (theta < 0) theta += two_pi;

                double target = log(r) / tightness;
                double diff = fmod(target - theta, arm_period);
                if (diff < 0) diff += arm_period;

                // قياس أقرب مسافة دورية للذراع
                double dist_to_arm = (diff < arm_period - diff) ? diff : (arm_period - diff);
                if (dist_to_arm <= threshold) {
                    on_arm = 1;
                }
            }

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_arm) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", log_spiral_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int moire_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void moire_interference_grid() {
    int rows, cols, separation, wavelength, style;
    printf("Enter grid rows (e.g. 17): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 27): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter half-distance between two centers (e.g. 4): ");
    if (scanf("%d", &separation) != 1) return;
    printf("Enter wave ring period (e.g. 2 or 3): ");
    if (scanf("%d", &wavelength) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 9) rows = 17;
    if (cols < 15) cols = 27;
    if (separation < 1) separation = 4;
    if (wavelength < 1) wavelength = 2;

    int mid_r = rows / 2;
    int mid_c = cols / 2;
    int c1_x = mid_c - separation;
    int c2_x = mid_c + separation;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int is_source1 = (i == mid_r && j == c1_x);
            int is_source2 = (i == mid_r && j == c2_x);

            double dy = (double)(i - mid_r) * 1.15; // تعويض ارتفاع السطر في الطرفية
            double dx1 = (double)(j - c1_x);
            double dx2 = (double)(j - c2_x);

            double d1 = sqrt(dx1 * dx1 + dy * dy);
            double d2 = sqrt(dx2 * dx2 + dy * dy);

            int ring1 = ((int)(d1 + 0.5) / wavelength) % 2;
            int ring2 = ((int)(d2 + 0.5) / wavelength) % 2;

            // تداخل بنّاء عند تطابق الطور (XOR == 0)
            int constructive = (ring1 == ring2);

            if (is_source1 || is_source2) {
                printf("%-3c", '+');
            } else if (constructive) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", moire_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int truchet_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void truchet_tiles_grid() {
    int tiles_y, tiles_x, tile_size, style;
    printf("Enter vertical tile count (e.g. 4): ");
    if (scanf("%d", &tiles_y) != 1) return;
    printf("Enter horizontal tile count (e.g. 6): ");
    if (scanf("%d", &tiles_x) != 1) return;
    printf("Enter tile size (e.g. 3 or 4): ");
    if (scanf("%d", &tile_size) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (tiles_y < 2) tiles_y = 4;
    if (tiles_x < 2) tiles_x = 6;
    if (tile_size < 2) tile_size = 4;

    int total_rows = tiles_y * tile_size;
    int total_cols = tiles_x * tile_size;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < total_rows; i++) {
        int ti = i / tile_size;
        int li = i % tile_size;

        for (int j = 0; j < total_cols; j++) {
            int tj = j / tile_size;
            int lj = j % tile_size;

            // دالة حتمية لتحديد اتجاه البلاطة (قطر رئيسي أو ثانوي)
            int flip = ((ti * 7 + tj * 13 + ti * tj * 3) % 2 == 0);
            int on_diagonal = flip ? (li == lj) : (li + lj == tile_size - 1);

            if (on_diagonal) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", truchet_next_prime(&prime_val));
                } else if (style == 4) {
                    int mid = total_cols / 2;
                    int offset = mid - abs(j - mid);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int cassini_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void cassini_oval_grid() {
    int rows, cols, style;
    printf("Enter grid rows (e.g. 15): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 27): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 9) rows = 15;
    if (cols < 15) cols = 27;

    double a = 1.0;
    double a2 = a * a;
    int mid_r = rows / 2;
    int mid_c = cols / 2;

    // موقع البؤرتين على الشبكة للتمييز برمز '+'
    int f1_c = (int)(mid_c - (cols - 1) * (a / 4.2));
    int f2_c = (int)(mid_c + (cols - 1) * (a / 4.2));

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        double y = -1.15 + (2.30 * i) / (rows - 1);
        for (int j = 0; j < cols; j++) {
            double x = -2.10 + (4.20 * j) / (cols - 1);

            double d1 = sqrt((x + a) * (x + a) + y * y);
            double d2 = sqrt((x - a) * (x - a) + y * y);
            double prod = d1 * d2;

            // ثلاث طبقات كنتورية: حلقتان منفصلتان، عقدة حرجة، غلاف متصل
            int on_inner = (fabs(prod - 0.65 * a2) <= 0.14);
            int on_critical = (fabs(prod - 1.00 * a2) <= 0.12);
            int on_outer = (fabs(prod - 1.65 * a2) <= 0.16);
            int is_focus = (i == mid_r && (j == f1_c || j == f2_c));

            if (is_focus) {
                printf("%-3c", '+');
            } else if (on_inner || on_critical || on_outer) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", cassini_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int flower_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void flower_of_life_grid() {
    int rows, cols, style;
    double radius;
    printf("Enter grid rows (e.g. 19): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 25): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter petal circle radius (e.g. 4.5): ");
    if (scanf("%lf", &radius) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 11) rows = 19;
    if (cols < 13) cols = 25;
    if (radius < 2.5) radius = 4.5;

    const double PI = 3.14159265358979323846;
    double cx[7], cy[7];
    cx[0] = 0.0;
    cy[0] = 0.0;
    for (int k = 0; k < 6; k++) {
        double angle = k * (PI / 3.0);
        cx[k + 1] = radius * cos(angle);
        cy[k + 1] = radius * sin(angle);
    }

    int mid_r = rows / 2;
    int mid_c = cols / 2;
    double tol = 0.55;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        double y = (double)(i - mid_r) * 1.15; // تعويض ارتفاع السطر في الطرفية
        for (int j = 0; j < cols; j++) {
            double x = (double)(j - mid_c);

            int is_center = (i == mid_r && j == mid_c);
            int on_petal = 0;

            for (int k = 0; k < 7; k++) {
                double dx = x - cx[k];
                double dy = y - cy[k];
                double d = sqrt(dx * dx + dy * dy);
                if (fabs(d - radius) <= tol) {
                    on_petal = 1;
                    break;
                }
            }

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_petal) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", flower_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void butterfly_curve_grid() {
    int rows, cols, style;
    printf("Enter grid rows (e.g. 17): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 27): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 11) rows = 17;
    if (cols < 15) cols = 27;

    const double PI = 3.14159265358979323846;
    int mid_r = rows / 2;
    int mid_c = cols / 2;

    // موازنة المقياس بحيث تملأ الأجنحة الشبكة بشكل متوازن
    double scale = (cols < rows ? cols : rows) / 9.2;
    double tol = 0.58;

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        // عكس المحور الرأسي ليكون الجناح الأكبر للأعلى
        double y = (double)(mid_r - i) * 1.15;
        for (int j = 0; j < cols; j++) {
            double x = (double)(j - mid_c);

            int is_center = (i == mid_r && j == mid_c);
            double r = sqrt(x * x + y * y);
            double theta = atan2(y, x);
            if (theta < 0) theta += 2.0 * PI;

            // معادلة منحنى الفراشة القطبي
            double s_term = sin((2.0 * theta - PI) / 24.0);
            double s5 = s_term * s_term * s_term * s_term * s_term;
            double target_r = (exp(sin(theta)) - 2.0 * cos(4.0 * theta) + s5) * scale;

            int on_wing = (!is_center && fabs(r - fabs(target_r)) <= tol);

            if (is_center) {
                printf("%-3c", '+');
            } else if (on_wing) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", butterfly_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int spirograph_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void spirograph_hypotrochoid_grid() {
    int rows, cols, style;
    double R, r, d;
    printf("Enter grid rows (e.g. 19): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 29): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter outer radius R (e.g. 5.0): ");
    if (scanf("%lf", &R) != 1) return;
    printf("Enter inner radius r (e.g. 3.0): ");
    if (scanf("%lf", &r) != 1) return;
    printf("Enter pen distance d (e.g. 5.0): ");
    if (scanf("%lf", &d) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 11) rows = 19;
    if (cols < 15) cols = 29;
    if (rows > 60) rows = 60;
    if (cols > 80) cols = 80;
    if (R <= r || r <= 0.0) { R = 5.0; r = 3.0; d = 5.0; }

    int grid[60][80] = {0};
    int mid_r = rows / 2;
    int mid_c = cols / 2;

    double max_extent = fabs(R - r) + fabs(d);
    if (max_extent < 1e-6) max_extent = 1.0;

    double scale_x = (cols / 2.0 - 1.5) / max_extent;
    double scale_y = (rows / 2.0 - 1.2) / max_extent;

    const double PI = 3.14159265358979323846;
    double t_max = 2.0 * PI * r * 4.0; // دورات كافية لإغلاق الشكل
    int steps = 1500;

    for (int s = 0; s <= steps; s++) {
        double t = (t_max * s) / steps;
        double x = (R - r) * cos(t) + d * cos(((R - r) / r) * t);
        double y = (R - r) * sin(t) - d * sin(((R - r) / r) * t);

        int col = mid_c + (int)round(x * scale_x);
        int row = mid_r - (int)round(y * scale_y);

        if (row >= 0 && row < rows && col >= 0 && col < cols) {
            grid[row][col] = 1;
        }
    }

    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int is_center = (i == mid_r && j == mid_c);

            if (is_center) {
                printf("%-3c", '+');
            } else if (grid[i][j]) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", spirograph_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}
static int ftree_next_prime(int *p) {
    while (1) {
        int val = (*p)++;
        if (val < 2) continue;
        int ok = 1;
        for (int d = 2; d <= val / d; d++) {
            if (val % d == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) return val;
    }
}
static void ftree_draw_line(int grid[60][80], int rows, int cols,double x1, double y1, double x2, double y2) {
    int steps = (int)(fmax(fabs(x2 - x1), fabs(y2 - y1)) * 2.0) + 1;
    for (int s = 0; s <= steps; s++) {
        double t = (double)s / steps;
        int c = (int)round(x1 + t * (x2 - x1));
        int r = (int)round(y1 + t * (y2 - y1));
        if (r >= 0 && r < rows && c >= 0 && c < cols) {
            grid[r][c] = 1;
        }
    }
}
static void ftree_branch(int grid[60][80], int rows, int cols, double x, double y, double len, double angle, double spread, int depth) {
    if (depth <= 0 || len < 1.0) return;

    double x2 = x + len * cos(angle) * 1.25; // تعويض نسبة العرض للارتفاع في الطرفية
    double y2 = y + len * sin(angle);

    ftree_draw_line(grid, rows, cols, x, y, x2, y2);

    ftree_branch(grid, rows, cols, x2, y2, len * 0.72, angle - spread, spread, depth - 1);
    ftree_branch(grid, rows, cols, x2, y2, len * 0.72, angle + spread, spread, depth - 1);
}
// style: 1 = Star (*), 2 = Binary (0/1), 3 = Prime, 4 = Palindrome ('A'..)
void fractal_tree_grid() {
    int rows, cols, depth, style;
    double angle_deg;
    printf("Enter grid rows (e.g. 20): ");
    if (scanf("%d", &rows) != 1) return;
    printf("Enter grid columns (e.g. 31): ");
    if (scanf("%d", &cols) != 1) return;
    printf("Enter recursion depth (e.g. 5 or 6): ");
    if (scanf("%d", &depth) != 1) return;
    printf("Enter branch angle in degrees (e.g. 28): ");
    if (scanf("%lf", &angle_deg) != 1) return;
    printf("Choose style (1: Star, 2: Binary, 3: Prime, 4: Palindrome): ");
    if (scanf("%d", &style) != 1) return;

    if (rows < 12) rows = 20;
    if (cols < 17) cols = 31;
    if (rows > 60) rows = 60;
    if (cols > 80) cols = 80;
    if (depth < 1) depth = 5;
    if (depth > 8) depth = 8;

    const double PI = 3.14159265358979323846;
    double spread = angle_deg * (PI / 180.0);

    int grid[60][80] = {0};
    double start_x = (double)(cols / 2);
    double start_y = (double)(rows - 1);
    double initial_len = rows * 0.28;

    ftree_branch(grid, rows, cols, start_x, start_y, initial_len, -PI / 2.0, spread, depth);

    int mid_c = cols / 2;
    int prime_val = 2;
    int bin_val = 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (grid[i][j]) {
                if (style == 1) {
                    printf("%-3c", '*');
                } else if (style == 2) {
                    printf("%-3d", bin_val);
                    bin_val = !bin_val;
                } else if (style == 3) {
                    printf("%-3d", ftree_next_prime(&prime_val));
                } else if (style == 4) {
                    int offset = mid_c - abs(j - mid_c);
                    if (offset < 0) offset = 0;
                    if (offset > 25) offset = 25;
                    printf("%-3c", 'A' + offset);
                } else {
                    printf("%-3c", '*');
                }
            } else {
                printf("   ");
            }
        }
        if (style == 2) {
            bin_val = i % 2;
        }
        printf("\n");
    }
}










int main(){   
    fractal_tree_grid();
    main();

    

    return 0;
}