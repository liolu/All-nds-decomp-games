/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov102_02224e04();                   /* extern */
M2C_UNK func_ov102_02224e30();                   /* extern */
M2C_UNK func_ov102_02224e50();                   /* extern */
M2C_UNK func_ov102_02224e60();                   /* extern */
M2C_UNK func_ov102_02224ea0();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov102_02224dbc(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov102_02224e04(arg0);
    func_ov102_02224e30(arg0);
    func_ov102_02224e50(arg0 + 0x190);
    func_ov102_02224e60(arg0 + 0x5C);
    func_ov102_02224ea0(arg0 + 0x674);
}
