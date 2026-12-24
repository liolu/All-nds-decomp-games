/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7edc(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020a8004();   /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222a3d0;

void func_ov050_02221ad0(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];

    func_020b43d0(&data_021ebfe8, 0x21B, 0x7F, 2, 0, 0, 0x3F);
    func_020a3818(sp34, &data_ov050_0222a3d0);
    func_020a7edc(sp28, &data_021ec7a8, sp34, 4, 0);
    func_020aa8d0(arg0 + 0x50, sp28);
    func_020aa800(sp28);
    func_020aa758(sp1C, arg0 + 0x50);
    func_02002008(spC, 1);
    func_020a7f1c(&data_021ec7a8, sp1C, 0xB, 1, spC, 0);
    func_020aa800(sp1C);
    func_020aa758(sp10, arg0 + 0x50);
    func_020a8004(&data_021ec7a8, sp10, 0x2A);
    func_020aa800(sp10);
}
