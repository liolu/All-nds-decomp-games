/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0211519c from https://github.com/persecom/radiant-historia-decomp src/auto/main_021143C0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern s32 func_02008bc4(u8 *, u32, u32);
extern s32 func_02008bf0(u8 *, void *, s32);
extern u32 data_020fd024[4];
extern s32 func_02008bc4(u8 *, u32, u32);
extern s32 func_02008bf0(u8 *, void *, s32);
s32 func_02027378(u32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 total, maxchunk, chunk, written;
    u32 avail;
    void *g;
    u8 *p, *elem, *base;
    g = (void *) data_020fd024[0];
    p = *(u8 **) ((u8 *) g + 0x90);
    if (arg0 >= *(u32 *) (p + 8)) {
        return -1;
    }
    maxchunk = *(s32 *) ((u8 *) g + 0x9c);
    base     = p + 12;
    elem     = base + arg0 * 16;
    if (maxchunk == 0) {
        maxchunk = arg2;
    }
    total = 0;
    if (arg2 > 0) {
        do {
            chunk = arg2 - total;
            if (chunk > maxchunk) {
                chunk = maxchunk;
            }
            avail = *(u32 *) (elem + 4) - arg3;
            if (chunk > avail) {
                chunk = avail;
            }
            if (chunk == 0) {
                break;
            }
            if (func_02008bc4((u8 *) g + 0x34, *(u32 *) elem + arg3, 0) == 0) {
                return -1;
            }
            written = func_02008bf0((u8 *) g + 0x34, arg1, chunk);
            if (written < 0) {
                return written;
            }
            total += written;
            arg3 += written;
            arg1 += written;
        } while (total < arg2);
    }
    return total;
}
