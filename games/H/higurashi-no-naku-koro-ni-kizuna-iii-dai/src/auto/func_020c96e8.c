#include "m2c.h"

M2C_UNK func_02067d5c();                            /* extern */
M2C_UNK func_0207e410();                            /* extern */
M2C_UNK func_0207e440();   /* extern */
M2C_UNK func_02096c3c();                            /* extern */
s32 func_02096c84();                                /* extern */
M2C_UNK func_02099640();                            /* extern */
M2C_UNK func_02099f14();                            /* extern */
extern M2C_UNK data_02105cd0;

void func_020c96e8(void) {
    switch (M2C_FIELD(&data_02105cd0, u16 *, 0x22)) { /* irregular */
        case 0:
            func_02099640();
            func_02096c3c();
            M2C_FIELD(&data_02105cd0, u16 *, 0x22) = (u16) (M2C_FIELD(&data_02105cd0, u16 *, 0x22) + 1);
            return;
        case 1:
            if (func_02096c84() == 0) {
                return;
            }
            M2C_FIELD(&data_02105cd0, u16 *, 0x22) = (u16) (M2C_FIELD(&data_02105cd0, u16 *, 0x22) + 1);
            return;
        case 2:
            func_02067d5c();
            func_02099f14();
            func_0207e410();
            func_0207e440(5, 1, 0x30);
            return;
    }
}
