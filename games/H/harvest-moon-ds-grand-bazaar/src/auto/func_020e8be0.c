#include "m2c.h"

M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
s32 func_020e8c4c();                                /* extern */
s32 func_020e8ce8();                                /* extern */
extern M2C_UNK data_0227e344;

void func_020e8be0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020e8b7c();
        func_020e8b00(9);
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x13AC) != 0) {
        if (func_020e8c4c() != 0) {
            return;
        }
        func_020e8b00(9);
        return;
    }
    if (func_020e8ce8() != 0) {
        return;
    }
    func_020e8b00(9);
}
