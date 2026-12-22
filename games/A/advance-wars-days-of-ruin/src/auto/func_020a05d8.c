#include "m2c.h"

M2C_UNK func_01ffc4b8();       /* extern */
M2C_UNK func_020a0068();                     /* extern */
M2C_UNK func_020a0360();                            /* extern */
M2C_UNK func_020a0560();                            /* extern */
extern s32 *data_027e0058;

void func_020a05d8(M2C_UNK arg0, M2C_UNK arg1) {
    func_020a0068(1);
    func_020a0560();
    func_01ffc4b8(arg0, arg1, *data_027e0058 + 0x5388);
    func_020a0360();
}
