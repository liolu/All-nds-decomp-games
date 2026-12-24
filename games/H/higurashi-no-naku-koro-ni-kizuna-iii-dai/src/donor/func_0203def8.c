/* compiler: 2.0/sp1p5  */
/* func_020bfa14 from simpsons-game/src/auto/func_020bfa14.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203dd44(M2C_UNK);
extern void func_0203deb8(M2C_UNK);
extern M2C_UNK func_0203df74(M2C_UNK, M2C_UNK);
extern void func_0200e7ec(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02011dd8(M2C_UNK);
extern M2C_UNK data_020e3728;
extern M2C_UNK data_020e3750;
extern s8 data_0210b678;
void func_0203def8(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        func_0203dd44((s32) &data_020e3728);
        return;
    }
    temp_r0 = func_02011dd8(arg0);
    if (temp_r0 == 0) {
        data_0210b678 = 0;
        return;
    }
    func_0203deb8(arg0);
    if (func_0203df74(arg0, temp_r0) == 1) {
        func_0200e7ec((s32) &data_0210b678, arg0, temp_r0 + 1);
        return;
    }
    func_0203dd44((s32) &data_020e3750);
}
