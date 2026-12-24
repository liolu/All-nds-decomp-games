/* compiler: 2.0/sp1p5  */
/* NNS_G3dDraw from blue-dragon-awakened-shadow/src/auto/NNS_G3dDraw.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020076a4(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0206b71c(M2C_UNK, M2C_UNK);
extern void func_0206b898(M2C_UNK, M2C_UNK);
extern s32 data_0208c4dc;
void func_0206b900(s32 arg0) {
    u8 sp0[392];
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    if (((*(s32 *) ((s8 *) (arg0) + (0))) & 0x10) == 0x10) {
        func_020076a4(0, arg0 + 0x3C, 8);
        func_020076a4(0, arg0 + 0x44, 8);
        func_020076a4(0, arg0 + 0x4C, 8);
        temp_r1 = (*(s32 *) ((s8 *) (arg0) + (8)));
        if (temp_r1 != 0) {
            func_0206b898(arg0 + 0x3C, temp_r1);
        }
        temp_r1_2 = (*(s32 *) ((s8 *) (arg0) + (0x10)));
        if (temp_r1_2 != 0) {
            func_0206b898(arg0 + 0x44, temp_r1_2);
        }
        temp_r1_3 = (*(s32 *) ((s8 *) (arg0) + (0x18)));
        if (temp_r1_3 != 0) {
            func_0206b898(arg0 + 0x4C, temp_r1_3);
        }
        (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) & ~0x10);
    }
    if (data_0208c4dc != 0) {
        func_0206b71c(data_0208c4dc, arg0);
        return;
    }
    data_0208c4dc = (s32) sp0;
    func_0206b71c((s32) sp0, arg0);
    data_0208c4dc = 0;
}
