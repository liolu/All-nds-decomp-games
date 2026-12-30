/* compiler: 1.2/sp2p3  */
/* func_02003c6c from atama-de-do-kotencotenco/src/donor/func_02003c6c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_020c08cc();
extern M2C_UNK func_020c5928(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_020c5a7c(M2C_UNK, s32, u32);
extern s32 data_02100438;
void func_020c1d88(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020c08cc();
    if ((data_02100438 != -1) && (arg2 > 0x30U)) {
        func_020c5928(data_02100438, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020c5a7c(arg0, temp_ip + arg1, arg2);
}
