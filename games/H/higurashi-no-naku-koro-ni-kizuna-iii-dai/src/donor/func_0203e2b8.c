/* compiler: 2.0/sp1p5  */
/* func_020bfdcc from simpsons-game/src/auto/func_020bfdcc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200e7ec(s8 *, s8 *, s32);
extern s32 func_02011dd8(s8 *);
extern s8 data_0210b678;
void func_0203e2b8(s8 *arg0) {
    s32 temp_r2;

    temp_r2 = func_02011dd8(&data_0210b678);
    if (data_0210b678 == 0) {
        *arg0 = 0;
        return;
    }
    func_0200e7ec(arg0, &data_0210b678, temp_r2 + 1);
}
