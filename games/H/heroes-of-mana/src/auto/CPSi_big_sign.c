/* compiler: 1.2/sp2p3 */
typedef unsigned short u16;
typedef int s32;
extern s32 count_digits(s32 a, s32 b, s32 c);
s32 CPSi_big_sign(u16 *p, s32 n) {
    s32 f = p[n - 1] & 0x8000;
    if (f != 0) {
        return -1;
    }
    if (count_digits((s32) p, n, f) != 0) {
        return 1;
    }
    return 0;
}
