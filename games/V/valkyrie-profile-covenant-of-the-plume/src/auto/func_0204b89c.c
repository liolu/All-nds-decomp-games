/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212761c from https://github.com/persecom/radiant-historia-decomp src/auto/main_02126F50.c (license: none), reused by
 * tools/donor_match.py */
typedef signed short s16;
typedef signed int s32;
extern void *func_02010194(void *, const void *, s32);
void func_0204b89c(s16 *src, s32 srcLen, s16 *dst, s32 dstLen) {
    if (srcLen < dstLen) {
        s32 diff    = dstLen - srcLen;
        s32 overlap = srcLen - diff;
        s32 i;
        for (i = 0; i < diff; i++) {
            dst[i] = src[i];
        }
        for (i = 0; i < overlap; i++) {
            s16 a   = (s16) ((overlap - i) * src[diff + i] / overlap);
            s16 b   = (s16) (i * src[i] / overlap);
            s32 sum = a + b;
            if (sum > 0x7fff) {
                sum = 0x7fff;
            } else if (sum < -0x8000) {
                sum = -0x8000;
            }
            dst[diff + i] = sum;
        }
        for (i = 0; i < diff; i++) {
            dst[srcLen + i] = src[overlap + i];
        }
    } else if (srcLen == dstLen) {
        func_02010194(dst, src, dstLen * 2);
    } else if (srcLen > dstLen) {
        s32 diff = srcLen - dstLen;
        s32 i;
        for (i = 0; i < dstLen; i++) {
            s16 a   = (s16) (src[i] * (dstLen - i) / dstLen);
            s16 b   = (s16) (i * src[diff + i] / dstLen);
            s32 sum = a + b;
            if (sum > 0x7fff) {
                sum = 0x7fff;
            } else if (sum < -0x8000) {
                sum = -0x8000;
            }
            dst[i] = sum;
        }
    }
}
