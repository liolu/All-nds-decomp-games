/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* MTX_TransApply44 from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/main_02001068.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef signed long long s64;
void func_020bcd98(s32 *src, s32 *dst, s32 x, s32 y, s32 z) {
    void func_020c398c(void *, void *);
    if (src != dst) {
        func_020c398c(src, dst);
    }
    dst[12 + 0] = src[12 + 0] + (s32) (((s64) x * src[0] + (s64) y * src[4] + (s64) z * src[8]) >> 12);
    dst[12 + 1] = src[12 + 1] + (s32) (((s64) x * src[1] + (s64) y * src[5] + (s64) z * src[9]) >> 12);
    dst[12 + 2] = src[12 + 2] + (s32) (((s64) x * src[2] + (s64) y * src[6] + (s64) z * src[10]) >> 12);
    dst[12 + 3] = src[12 + 3] + (s32) (((s64) x * src[3] + (s64) y * src[7] + (s64) z * src[11]) >> 12);
}
