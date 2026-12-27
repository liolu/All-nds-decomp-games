/* compiler: 2.0/sp1p5  */
/* func_0213f780 from harvest-moon-ds/src/auto/func_0213f780.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
u32 func_02016400(u32 mask) {
    u16 ime = (*(volatile u16 *) 0x04000208);
    u32 old;
    (*(volatile u16 *) 0x04000208) = 0;
    old                            = (*(volatile u32 *) 0x04000210);
    (*(volatile u32 *) 0x04000210) = old & ~mask;
    (void) (*(volatile u16 *) 0x04000208);
    (*(volatile u16 *) 0x04000208) = ime;
    return old;
}
