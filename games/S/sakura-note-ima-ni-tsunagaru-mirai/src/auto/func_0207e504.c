/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0207e188();
void func_0200f2e4();
s32 func_02016274(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0207e198();
M2C_UNK func_0200f468(); /* extern */
extern M2C_UNK data_02092788;
extern M2C_UNK data_021c2968;
extern M2C_UNK data_021c2978;

s32 func_0207e504(s32 arg0) {
    s32 temp_r1;

    func_0207e188(arg0);
    func_0200f2e4(0, &data_021c2978, 0x20);
    func_0200f468(&data_02092788, &data_021c2978, 0xE);
    M2C_FIELD(&data_021c2968, s8 *, 0x1E) = 1;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    switch (temp_r1) {                              /* irregular */
    case 0x1001:
    case 0xD01:
    case 0x901:
        func_02016274(&data_021c2978, 0, 0x20, 0, 0, 0, 8, 0xA, 1);
        break;
    case 0x1402:
    case 0x1302:
    case 0x1202:
        func_02016274(&data_021c2978, 0, 0x20, 0, 0, 0, 7, 0xA, 1);
        break;
    case 0xF03:
        func_02016274(&data_021c2978, 0, 0x20, 0, 0, 0, 8, 0xA, 1);
        break;
    }
    func_0207e198(arg0);
    return 0;
}
