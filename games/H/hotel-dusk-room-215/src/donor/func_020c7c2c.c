/* compiler: 1.2/b56  */
/* func_02116e40 from advance-wars-dual-strike/src/auto/func_02116e40.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
u32 func_020c7c2c(void *arg0) {
    if ((*(u8 *) ((s8 *) (arg0) + (0x1F))) & 1) {
        return (u32) ((*(s32 *) ((s8 *) (arg0) + (0x1C))) << 8) >> 8;
    }
    return (*(u32 *) ((s8 *) (arg0) + (8)));
}
