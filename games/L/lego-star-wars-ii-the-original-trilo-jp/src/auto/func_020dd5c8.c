/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cf584();       /* extern */
extern M2C_UNK data_0211e984;

void func_020dd5c8(s32 arg0) {
    M2C_FIELD(&data_0211e984, s32 *, 4) = arg0;
    func_020cf584(arg0, 0, 0x21C);
}
