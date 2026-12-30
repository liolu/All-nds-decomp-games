/* compiler: 2.0/sp1p5  */
/* func_02001634 from projets/rayman-rr/src/auto/func_02001634.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
u8 *__memrchr(s32 buffer, s32 value, s32 len) {
    u8 c;
    u8 *p;

    c = value;
    p = (u8 *) buffer + len;
    while (len != 0) {
        p -= 1;
        if (*p == c) {
            return p;
        }
        len -= 1;
    }
    return ((void *) 0);
}
