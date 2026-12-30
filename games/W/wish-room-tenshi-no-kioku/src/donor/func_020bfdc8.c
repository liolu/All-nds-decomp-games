/* compiler: 1.2/sp2p3  */
/* func_02003c6c from atama-de-do-kotencotenco/src/donor/func_02003c6c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_020be9a4();
extern M2C_UNK func_020c3a6c(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_020c3bc0(M2C_UNK, s32, u32);
extern s32 data_020fd450;
void func_020bfdc8(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020be9a4();
    if ((data_020fd450 != -1) && (arg2 > 0x30U)) {
        func_020c3a6c(data_020fd450, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020c3bc0(arg0, temp_ip + arg1, arg2);
}
