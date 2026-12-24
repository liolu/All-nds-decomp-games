/* compiler: 1.2/sp2p3  */
/* func_02003c6c from atama-de-do-kotencotenco/src/donor/func_02003c6c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_020be808();
extern M2C_UNK func_020c3780(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_020c38d4(M2C_UNK, s32, u32);
extern s32 data_020fcf4c;
void func_020bfc7c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020be808();
    if ((data_020fcf4c != -1) && (arg2 > 0x30U)) {
        func_020c3780(data_020fcf4c, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020c38d4(arg0, temp_ip + arg1, arg2);
}
