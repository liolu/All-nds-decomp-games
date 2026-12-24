/* compiler: 1.2/sp3  */
/* func_02023388 from atama-de-do-kotencotenco/src/donor/func_02023388.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c263c(s32, s32);
extern s32 func_020b8db0();
extern s32 func_020b94a4(s32, s32, M2C_UNK, M2C_UNK, s32);
extern s32 func_020b8d38(M2C_UNK, s32, s32, M2C_UNK);
s32 func_020b9c80(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020b8db0();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_020b94a4(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020b8d38(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_020c263c(temp_r0, temp_r0_2);
    return temp_r0;
}
