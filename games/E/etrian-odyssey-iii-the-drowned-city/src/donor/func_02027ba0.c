/* compiler: dsi/1.1  */
/* func_02030f3c from plants-vs-zombies-eu/src/auto/func_02030f3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003e88();
extern s32 func_02027350();
extern s32 func_02027378();
extern s32 func_020275f0();
s32 func_02027ba0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02027350();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_020275f0(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02027378(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02003e88(temp_r0, temp_r0_2);
    return temp_r0;
}
