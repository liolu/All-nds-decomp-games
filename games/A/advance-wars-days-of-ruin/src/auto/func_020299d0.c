#include "m2c.h"

M2C_UNK func_02005df4();                   /* extern */
M2C_UNK func_020281f8();                            /* extern */
extern M2C_UNK data_02138e50;
extern M2C_UNK data_02138e54;

void func_020299d0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) != 0x12) {
        return;
    }
    M2C_FIELD(&data_02138e50, s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 2);
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        func_020281f8();
    }
    func_02005df4(&data_02138e54);
}
