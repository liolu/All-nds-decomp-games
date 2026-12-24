/* compiler: 2.0/sp1p5  */
/* GXS_LoadOAM from blue-dragon-awakened-shadow/src/auto/GXS_LoadOAM.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_02006f6c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020076c0(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_0207b3c4;
void func_02003de8(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_0207b3c4 != -1) && ((u32) arg2 > 0x30U)) {
        func_02006f6c(data_0207b3c4, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_020076c0(arg0, arg1 + 0x07000400, arg2);
}
