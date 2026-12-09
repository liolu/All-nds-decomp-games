/* compiler: 2.0/sp1p5 -profile */
int GetGridKazuFromKiseki(unsigned char *a, int n, int px, int py) {
    int sum;
    int off;
    int d;
    int e;
    off = (n - 1) * 2;
    sum = 0;
    for (; n != 0; n--) {
        d = a[off] - px;
        if (d < 0) {
            d = -d;
        }
        e = (a + off)[1] - py;
        sum += d;
        if (e < 0) {
            e = -e;
        }
        px = a[off];
        py = (a + off)[1];
        sum += e;
        off -= 2;
    }
    return sum;
}
