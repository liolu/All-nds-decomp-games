#include "m2c.h"

M2C_UNK func_020148d0();                            /* extern */
extern M2C_UNK data_020a7f4c;

void func_020148b8(s32 arg0) {
    M2C_FIELD(&data_020a7f4c, s32 *, 0x10) = arg0;
    func_020148d0();
}
