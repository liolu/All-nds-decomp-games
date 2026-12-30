#include "m2c.h"

M2C_UNK func_02005064();                            /* extern */
s32 func_020085d0(); /* extern */
extern M2C_UNK data_02100cf8;

void func_02088fe0(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0xD4) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        func_02005064();
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = func_020085d0(&data_02100cf8, arg1, 0, 1);
}
