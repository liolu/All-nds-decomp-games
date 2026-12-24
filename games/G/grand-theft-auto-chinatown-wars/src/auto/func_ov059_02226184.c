/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov059_02225e70();                   /* extern */
M2C_UNK func_ov059_022261c8();                   /* extern */
M2C_UNK func_ov059_02226248();                   /* extern */
M2C_UNK func_ov059_02226270();                   /* extern */
M2C_UNK func_ov059_02226298();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov059_02226184(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov059_02225e70(arg0 + 0x960);
    func_ov059_022261c8(arg0 + 0x980);
    func_ov059_02226248(arg0);
    func_ov059_02226270(arg0);
    func_ov059_02226298(arg0);
}
