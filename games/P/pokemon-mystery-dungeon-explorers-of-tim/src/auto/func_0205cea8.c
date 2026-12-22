#include "m2c.h"

s32 func_02001138();                /* extern */
M2C_UNK func_0205ccdc();                            /* extern */
extern M2C_UNK data_020a93bc;

void func_0205cea8(void) {
    if (M2C_FIELD(&data_020a93bc, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(&data_020a93bc, s32 *, 4) = func_02001138(0xC8, 8);
    func_0205ccdc();
}
