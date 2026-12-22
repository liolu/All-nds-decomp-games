#include "m2c.h"

M2C_UNK func_020198cc();                         /* extern */
M2C_UNK func_0203d038(); /* extern */
extern M2C_UNK data_021bca48;

void func_0203e8f4(void *arg0, u16 arg1) {
    M2C_FIELD(arg0, u16 *, 0xDC) = arg1;
    func_020198cc(arg0 + 0x3C);
    func_0203d038(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u16 *, 0xDC), M2C_FIELD(arg0, s32 *, 0xD8), 0,
                  1, arg0 + 0x3C, arg0 + 0xE0);
}
