typedef signed char s8;
typedef int s32;
extern s8 *sStatsXorKey;
void xcode_buf(s8 *buf, s32 n) {
    s8 *k;
    s32 i;
    i = 0;
    k = sStatsXorKey;
    if (n <= 0) {
        return;
    }
    do {
        buf[i] ^= *k;
        k++;
        i++;
        if (*k == 0) {
            k = sStatsXorKey;
        }
    } while (i < n);
}
