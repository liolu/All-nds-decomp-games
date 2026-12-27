#include "m2c.h"

M2C_UNK func_02031ab8();                         /* extern */
M2C_UNK func_02080cfc();                         /* extern */
extern s32 data_020f57c0;
extern s32 data_020f57c4;

void func_ov002_021af3f4(s32 arg0) {
    if (arg0 == 0) {
        func_02031ab8(data_020f57c0);
        return;
    }
    func_02080cfc(data_020f57c4);
}
