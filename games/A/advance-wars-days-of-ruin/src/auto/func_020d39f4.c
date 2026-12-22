#include "m2c.h"

M2C_UNK func_01ffa42c();          /* extern */
s32 func_02084644();                                /* extern */
extern M2C_UNK data_0212b9d4;
extern M2C_UNK data_02168f08;

void func_020d39f4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            M2C_FIELD(&data_02168f08, s8 *, 7) = 0;
            return;
        case 2:
            func_01ffa42c(&data_0212b9d4, arg0);
            return;
    }
}
