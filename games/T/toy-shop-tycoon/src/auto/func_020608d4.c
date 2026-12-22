#include "m2c.h"

M2C_UNK func_02007c74();                /* extern */
extern M2C_UNK data_02088680;

void func_020608d4(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02007c74(arg0, 0);
    M2C_FIELD(&data_02088680, s32 *, 8) = (s32) (M2C_FIELD(&data_02088680, s32 *, 8) & ~arg0);
}
