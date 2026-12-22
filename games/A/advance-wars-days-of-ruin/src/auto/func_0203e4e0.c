#include "m2c.h"

M2C_UNK func_020376d8();       /* extern */
M2C_UNK func_020427f4();                            /* extern */
M2C_UNK func_02044258();                     /* extern */
extern M2C_UNK data_0213d39c;

void func_0203e4e0(void) {
    func_02044258(0);
    if (M2C_FIELD(&data_0213d39c, s32 *, 8) != 0) {
        func_020376d8(4, M2C_FIELD(&data_0213d39c, s32 *, 8), 0);
        M2C_FIELD(&data_0213d39c, s32 *, 8) = 0;
    }
    func_020427f4();
    if (M2C_FIELD(&data_0213d39c, s32 *, 0) != 0) {
        func_020376d8(4, M2C_FIELD(&data_0213d39c, s32 *, 0), 0);
        M2C_FIELD(&data_0213d39c, s32 *, 0) = 0;
    }
    M2C_FIELD(&data_0213d39c, s8 *, 0x1C) = 0;
    M2C_FIELD(&data_0213d39c, s8 *, 0x1D) = 0;
}
