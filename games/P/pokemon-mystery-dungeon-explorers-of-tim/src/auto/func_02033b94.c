#include "m2c.h"

void *func_02001138();              /* extern */
M2C_UNK func_02033ce8();                            /* extern */
M2C_UNK func_02033d04();                     /* extern */
extern void *data_020a85ac;

void func_02033b94(M2C_UNK arg0) {
    if (data_020a85ac == NULL) {
        data_020a85ac = func_02001138(0x10, 8);
    }
    M2C_FIELD(data_020a85ac, s16 *, 6) = -1;
    func_02033d04(arg0);
    M2C_FIELD(data_020a85ac, s8 *, 0) = -2;
    M2C_FIELD(data_020a85ac, s8 *, 1) = -2;
    M2C_FIELD(data_020a85ac, s8 *, 2) = -2;
    func_02033ce8();
    M2C_FIELD(data_020a85ac, s32 *, 0xC) = 0;
}
