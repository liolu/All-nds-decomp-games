/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020a7edc();
s32 func_ov065_0222276c();
void func_020aa8d0();
void func_020aa800();
void func_020aa740();
void func_020a8108();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_02225638;
extern M2C_UNK data_ov065_0222578c;

void func_ov065_022233f4(s32 arg0, s32 arg1) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    func_020a3818(sp2C, (s32) ((M2C_UNK *) ((s8 *) &data_ov065_0222578c + (0xC * arg1))));
    func_020a7edc(sp20, &data_021ec7a8, sp2C, 1, 1);
    func_020aa8d0(func_ov065_0222276c(arg0 + 0x46C, arg1), sp20);
    func_020aa800(sp20);
    if (arg1 == 3) {
        func_020aa740(sp8);
        func_020a3818(sp14, &data_ov065_02225638);
        func_020a8108(&data_021ec7a8, sp14, 0, 0x3C, 7, sp8);
        func_020aa800(sp8);
    }
}
