#include "m2c.h"

M2C_UNK func_02060920();                         /* extern */
M2C_UNK func_020630d0();           /* extern */
extern M2C_UNK data_02088f68;

void func_020613b4(void *arg0) {
    func_02060920(M2C_FIELD(arg0, s32 *, 0x40));
    func_020630d0(&data_02088f68, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
