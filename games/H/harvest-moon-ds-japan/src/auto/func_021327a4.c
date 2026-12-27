/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212ff70();     /* extern */
M2C_UNK func_02130748();          /* extern */
extern M2C_UNK data_022bfde0;
extern M2C_UNK data_022bfdf8;
extern M2C_UNK data_022bfe10;

void func_021327a4(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_02130748(&data_022bfe10, arg0);
    if (arg2 != 0) {
        func_0212ff70(&data_022bfde0, M2C_FIELD(arg1, u16 *, 0x18), 8);
        return;
    }
    func_0212ff70(&data_022bfdf8, M2C_FIELD(arg1, u16 *, 0x18), 8);
}
