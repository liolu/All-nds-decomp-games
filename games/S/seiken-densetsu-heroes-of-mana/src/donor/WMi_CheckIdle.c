/* compiler: 1.2/b56  */
/* func_0211ae40 from advance-wars-dual-strike/src/auto/func_0211ae40.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK DC_InvalidateRange();
extern s32 WMi_CheckInitialized();
extern void *wmInitialized;
s32 WMi_CheckIdle(void) {
    s32 temp_r0;

    temp_r0 = WMi_CheckInitialized();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    DC_InvalidateRange((*(u16 **) ((s8 *) (wmInitialized) + (4))), 2);
    if ((u32) * (*(u16 **) ((s8 *) (wmInitialized) + (4))) <= 1U) {
        return 3;
    }
    return 0;
}
