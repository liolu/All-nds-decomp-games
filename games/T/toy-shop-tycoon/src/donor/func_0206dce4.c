/* compiler: 2.0/sp1p5  */
/* NNS_G3dGeSendDL from blue-dragon-awakened-shadow/src/auto/NNS_G3dGeSendDL.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007360(s32, s32 *, u32, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_02007564(s32, s32 *, u32, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_0206dc64();
extern M2C_UNK func_0206dd98(s32, s32 *, s32);
extern s32 data_0207b3c4;
extern M2C_UNK data_0208f1e0;
extern M2C_UNK data_0208f1e4;
extern M2C_UNK func_0206dcd8;
void func_0206dce4(s32 *arg0, u32 arg1) {
    if ((arg1 < 0x100U) || (data_0207b3c4 == -1)) {
        func_0206dd98(*arg0, ((s8 *) arg0 + 4), (arg1 >> 2) - 1);
        return;
    }
    func_0206dc64();
    (*(s32 *) ((s8 *) (&data_0208f1e0) + (4))) = 1;
    if ((*(s32 *) ((s8 *) (&data_0208f1e0) + (8))) != 0) {
        func_02007564(data_0207b3c4, arg0, arg1, &func_0206dcd8, &data_0208f1e4);
        return;
    }
    func_02007360(data_0207b3c4, arg0, arg1, &func_0206dcd8, &data_0208f1e4);
}
