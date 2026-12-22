#include "m2c.h"

M2C_UNK func_020376d8();       /* extern */
M2C_UNK func_0203bd0c();                            /* extern */
M2C_UNK func_020427f4();                            /* extern */
void *func_02044268();                              /* extern */
M2C_UNK func_02044278();                     /* extern */
M2C_UNK func_020614b0();                         /* extern */
extern M2C_UNK data_0213d39c;

void func_0203e9b0(void) {
    if (func_02044268() == NULL) {
        return;
    }
    if (M2C_FIELD(func_02044268(), s32 *, 0xE4) != 0) {
        if (M2C_FIELD(&data_0213d39c, s32 *, 0x18) != 0) {
            M2C_FIELD(&data_0213d39c, s32 *, 0x14) = 1;
        } else {
            func_020614b0(M2C_FIELD(func_02044268(), s32 *, 0xE4));
            M2C_FIELD(func_02044268(), s32 *, 0xE4) = 0;
        }
    }
    func_0203bd0c();
    func_02044278(0);
    if (M2C_FIELD(&data_0213d39c, s32 *, 8) != 0) {
        func_020376d8(4, M2C_FIELD(&data_0213d39c, s32 *, 8), 0);
        M2C_FIELD(&data_0213d39c, s32 *, 8) = 0;
    }
    func_020427f4();
    M2C_FIELD(func_02044268(), s8 *, 0x18) = 1;
}
