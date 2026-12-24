/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200bf78 from city-life-ds/src/auto/func_0200bf78.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef s32 BOOL;
extern u32 func_0200b84c(BOOL *top, BOOL *bottom);
extern u32 func_0200b630(u32 reg, u16 *buffer);
u32 func_0200b84c(BOOL *top, BOOL *bottom) {
    u16 status;
    u32 result = func_0200b630(0, &status);

    if (result != 0) {
        return result;
    }
    if (top) {
        *top = (status & 8) ? 1 : 0;
    }
    if (bottom) {
        *bottom = (status & 4) ? 1 : 0;
    }
    return result;
}
