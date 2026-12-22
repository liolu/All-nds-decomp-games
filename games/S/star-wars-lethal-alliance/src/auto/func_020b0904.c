#include "m2c.h"

M2C_UNK func_01ff9dec();           /* extern */
extern s32 data_020e1b28;
extern M2C_UNK data_020e1b78;

void func_020b0904(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0)    = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_020e1b28;
    func_01ff9dec(arg0 + 0xC, &data_020e1b78);
}
