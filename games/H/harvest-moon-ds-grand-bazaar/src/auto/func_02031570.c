#include "m2c.h"

M2C_UNK func_020c6ee4();                            /* extern */
M2C_UNK func_020c92f8(); /* extern */
M2C_UNK func_020c97b0();                     /* extern */
s32 func_020c97c8();                         /* extern */
extern M2C_UNK data_02257328;
extern M2C_UNK data_02257338;

void func_02031570(void) {
    M2C_FIELD(&data_02257328, s16 *, 0) = 0;
    M2C_FIELD(&data_02257328, s16 *, 2) = 0;
    M2C_FIELD(&data_02257328, s16 *, 4) = 1;
    M2C_FIELD(&data_02257328, s16 *, 6) = 0;
    func_020c92f8(0, 4, &data_02257338, 5);
    func_020c97b0(2);
    if (func_020c97c8(2) == 0) {
        return;
    }
    func_020c6ee4();
}
