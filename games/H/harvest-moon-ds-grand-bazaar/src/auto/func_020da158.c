#include "m2c.h"

M2C_UNK func_020d2bf8();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
s32 func_020d6fd8();                                /* extern */
M2C_UNK func_020ebf5c();                     /* extern */
M2C_UNK func_020ec354();            /* extern */
extern M2C_UNK data_0227e2a4;
extern M2C_UNK func_020d87f4;
extern M2C_UNK func_020d8f0c;
extern M2C_UNK func_020d9af4;

void func_020da158(void) {
    if (((M2C_FIELD(&data_0227e2a4, u8 *, 0) != 0) || (M2C_FIELD(&data_0227e2a4, u8 *, 1) == 0)) && (func_020d6fd8() == 0)) {
        return;
    }
    func_020ebf5c(0);
    func_020ec354(0, 0x15);
    if (M2C_FIELD(&data_0227e2a4, u8 *, 1) == 0) {
        func_020d2bf8();
        func_020ec354(1, 1);
    }
    func_020d6c68(0, 1);
    if (M2C_FIELD(&data_0227e2a4, u8 *, 0) != 0) {
        func_020d6c58(&func_020d9af4);
        return;
    }
    if (M2C_FIELD(&data_0227e2a4, u8 *, 1) == 0) {
        func_020ec354(1, 1);
        func_020d6c58(&func_020d87f4);
        return;
    }
    func_020d6c58(&func_020d8f0c);
}
