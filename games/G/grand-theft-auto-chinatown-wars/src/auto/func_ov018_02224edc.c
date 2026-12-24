/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_ov018_02224fa8();                   /* extern */
M2C_UNK func_ov018_02225018();        /* extern */
s32 func_ov018_02225028();                       /* extern */
M2C_UNK func_ov018_0222502c(); /* extern */
extern M2C_UNK data_ov018_02226a10;
extern M2C_UNK data_ov018_02226a1c;
extern M2C_UNK data_ov018_02226a28;
extern M2C_UNK data_ov018_02226a34;
extern M2C_UNK data_ov018_02226a54;
extern M2C_UNK data_ov018_02226a6c;

void func_ov018_02224edc(s32 arg0) {
    M2C_UNK sp8;
    s32 temp_r0;

    func_ov018_02224fa8(arg0 + 0x370);
    func_02001970(&sp8, 0xFFFFF000);
    func_ov018_02225018(arg0 + 0x370, &sp8);
    temp_r0 = func_ov018_02225028(arg0 + 0xEEC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov018_0222502c(arg0 + 0x370, 0x52, &data_ov018_02226a10, &data_ov018_02226a1c, 1, 6);
            return;
        case 1:
            func_ov018_0222502c(arg0 + 0x370, 0x52, &data_ov018_02226a28, &data_ov018_02226a34, 1, 6);
            return;
        case 2:
            func_ov018_0222502c(arg0 + 0x370, 0x52, &data_ov018_02226a54, &data_ov018_02226a6c, 2, 6);
            return;
        default:
            func_ov018_0222502c(arg0 + 0x370, 0x52, &data_ov018_02226a10, &data_ov018_02226a1c, 1, 6);
            return;
    }
}
