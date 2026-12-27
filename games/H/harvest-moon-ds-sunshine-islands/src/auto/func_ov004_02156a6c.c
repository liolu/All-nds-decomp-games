#include "m2c.h"

M2C_UNK func_ov004_02156c80();              /* extern */
M2C_UNK func_ov004_02156dfc();              /* extern */
M2C_UNK func_ov004_02159c1c();              /* extern */
M2C_UNK func_ov004_02159d9c();          /* extern */
extern M2C_UNK data_ov004_0215c494;
extern s32 data_ov004_0215d638;

void func_ov004_02156a6c(s32 arg0) {
    if (data_ov004_0215d638 == 0) {
        func_ov004_02159c1c(arg0 + 0x14, M2C_FIELD(&data_ov004_0215c494, s32 *, 8));
    } else {
        func_ov004_02159c1c(arg0 + 0x14, M2C_FIELD(&data_ov004_0215c494, s32 *, 4));
    }
    func_ov004_02159d9c(arg0 + 0x14, 0x4000);
    func_ov004_02156c80(arg0 + 0x34, arg0 + 0x14);
    func_ov004_02156dfc(arg0 + 0x64, arg0 + 0x14);
}
