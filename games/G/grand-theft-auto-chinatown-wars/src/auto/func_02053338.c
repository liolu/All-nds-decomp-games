/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053360();                            /* extern */
extern M2C_UNK data_027e028c;

void func_02053338(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD18) = arg1;
    M2C_FIELD(arg0, s8 *, 0xD24)  = 0;
    func_02053360();
    if (arg1 <= 3) {
        M2C_FIELD(&data_027e028c, s8 *, 0x1C) = 0;
    }
}
