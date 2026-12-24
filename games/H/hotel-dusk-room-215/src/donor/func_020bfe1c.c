/* compiler: 1.2/sp2p3  */
/* func_02003fac from atama-de-do-kotencotenco/src/donor/func_02003fac.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_020be968();
extern M2C_UNK func_020c3708(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_020c38a4(M2C_UNK, s32, u32);
extern s32 data_020fcf4c;
void func_020bfe1c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020be968();
    if ((data_020fcf4c != -1) && (arg2 > 0x1CU)) {
        func_020c3708(data_020fcf4c, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020c38a4(arg0, temp_ip + arg1, arg2);
}
