#include "m2c.h"

M2C_UNK func_0200cb4c();        /* extern */
M2C_UNK func_02050bac();                 /* extern */
extern M2C_UNK data_020e6210;
extern M2C_UNK data_020f1508;

void func_0204c810(void *arg0) {
    func_0200cb4c(&data_020f1508, &data_020e6210);
    func_02050bac(arg0, M2C_FIELD(arg0, s32 *, 0x2364));
}
