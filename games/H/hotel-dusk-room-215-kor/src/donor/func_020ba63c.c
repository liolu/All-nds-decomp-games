/* compiler: 2.0/sp2p2  */
/* func_0202c35c from advance-wars-days-of-ruin/src/auto/func_0202c35c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern void *data_021f90f0;
s32 func_020ba63c(u32 arg0) {
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (data_021f90f0) + (0x84)));
    if (arg0 >= (u32) (*(u32 *) ((s8 *) (temp_r2) + (8)))) {
        return 0;
    }
    return (*(s32 *) ((s8 *) ((temp_r2 + (arg0 * 0x10))) + (0xC)));
}
