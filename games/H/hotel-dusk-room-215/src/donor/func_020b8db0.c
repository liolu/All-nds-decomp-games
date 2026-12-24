/* compiler: 2.0/sp1p5  */
/* func_0202c384 from advance-wars-days-of-ruin/src/auto/func_0202c384.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern void *data_021f86ac;
s32 func_020b8db0(u32 arg0) {
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (data_021f86ac) + (0x84)));
    if (arg0 >= (u32) (*(u32 *) ((s8 *) (temp_r2) + (8)))) {
        return 0;
    }
    return (*(s32 *) ((s8 *) ((temp_r2 + (arg0 * 0x10))) + (0x10)));
}
