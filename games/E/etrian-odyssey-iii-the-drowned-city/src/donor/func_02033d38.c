/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020016dc from z148-crazy-machines/src/donor/func_020016dc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
u32 func_02033d38(s32 arg0) {
    volatile u16 *reg = (volatile u16 *) 0x4000004;
    u32 old           = *reg & 8;
    if (arg0) {
        *reg = *reg | 8;
    } else {
        *reg = *reg & 0xfff7;
    }
    return old;
}
