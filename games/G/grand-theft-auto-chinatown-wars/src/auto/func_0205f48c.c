/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_0200c48c();                    /* extern */
extern M2C_UNK data_027e0118;

void func_0205f48c(void *arg0) {
    s32 temp_r0;

    temp_r0 =
        func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), 0x4E), 0, 0, 0x34, 0, 0x10, 0x100, 1, 0, 0xFFFF, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
    func_0200c48c(temp_r0, 1);
}
