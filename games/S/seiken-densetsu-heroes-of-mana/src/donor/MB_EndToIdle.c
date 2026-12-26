/* compiler: 1.2/b56  */
/* func_02120130 from advance-wars-dual-strike/src/auto/func_02120130.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02010560();
extern M2C_UNK func_02010574();
extern M2C_UNK func_02010910();
extern M2C_UNK MBi_CommEnd();
extern void *mbc;
void MB_EndToIdle(void) {
    s32 temp_r4;

    temp_r4 = func_02010560();
    if ((*(s32 *) ((s8 *) (mbc) + (0x1320))) == 0) {
        func_02010910();
    }
    MBi_CommEnd();
    func_02010574(temp_r4);
}
