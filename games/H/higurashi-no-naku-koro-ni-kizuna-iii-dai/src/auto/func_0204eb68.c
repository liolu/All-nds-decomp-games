#include "m2c.h"

M2C_UNK func_020536d4();          /* extern */
M2C_UNK func_020538d4();                            /* extern */
extern M2C_UNK data_020e9af8;
extern M2C_UNK data_0210da10;

void func_0204eb68(void) {
    if (M2C_FIELD(&data_0210da10, s32 *, 4) == 0) {
        func_020536d4(0, &data_020e9af8);
        return;
    }
    if (M2C_FIELD(&data_0210da10, s32 *, 0) != 0) {
        func_020538d4();
        M2C_FIELD(&data_0210da10, s32 *, 0) = 0;
    }
    M2C_FIELD(&data_0210da10, s32 *, 4) = 0;
}
