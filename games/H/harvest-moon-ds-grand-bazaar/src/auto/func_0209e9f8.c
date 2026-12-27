#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0205a1f0();            /* extern */
M2C_UNK func_0205a25c();            /* extern */
M2C_UNK func_0205a334();            /* extern */
M2C_UNK func_0205a4d8();   /* extern */
M2C_UNK func_0205a5dc();                     /* extern */
M2C_UNK func_0209e10c();                            /* extern */
extern M2C_UNK data_0213a160;
extern void *data_022724f8;

void func_0209e9f8(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0209e10c();
    func_0205a1f0(0x56, 0);
    func_0205a334(0x57, 0);
    func_0205a25c(0x55, 3);
    func_0205a4d8(0, 0x80, 0);
    func_0205a5dc(0x1C);
    M2C_FIELD(data_022724f8, s32 *, 0x334) = 1;
    M2C_FIELD(&data_0213a160, M2C_UNK(**)(), 0x3C)();
}
