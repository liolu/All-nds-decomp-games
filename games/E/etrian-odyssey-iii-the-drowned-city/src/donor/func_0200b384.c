/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200aacc from z148-crazy-machines/src/donor/func_0200aacc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_0200b384(void);
extern void func_0200b384(void);
static inline u32 OS_GetVBlankCount(void) {
    return *(vu32 *) 0x02FFFC3C;
}
void func_0200b384(void) {
    vu32 vcount = OS_GetVBlankCount();
    while (vcount == OS_GetVBlankCount()) {
    }
}
