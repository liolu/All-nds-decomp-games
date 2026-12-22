#include "m2c.h"

M2C_UNK func_02050140(); /* extern */
s32 func_02050664();                                /* extern */
extern M2C_UNK data_021ccb78;
extern M2C_UNK data_021ccb7c;
extern M2C_UNK data_021ccb84;

void func_020512c0(void) {
    func_02050140(M2C_FIELD(&data_021ccb78, s32 *, 0), &data_021ccb84, M2C_FIELD(&data_021ccb78, s32 *, 0x4C), 0,
                  &data_021ccb7c, 8);
    M2C_FIELD(&data_021ccb78, s32 *, 0x50) = func_02050664();
}
