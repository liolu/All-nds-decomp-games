#include "m2c.h"

s32 func_020097dc();                       /* extern */
M2C_UNK func_0209adf0();      /* extern */
M2C_UNK func_020b3494();                 /* extern */
M2C_UNK func_020b35f8();            /* extern */
extern M2C_UNK data_020fd85a;

void func_0209b09c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0xE) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    if (arg1 != 0) {
        if (func_020097dc(&data_020fd85a) != 0) {
            func_0209adf0(arg0, arg0, arg0 + 2);
        }
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 2);
    } else {
        M2C_FIELD(arg0, s16 *, 0xA) = 0x60;
        M2C_FIELD(arg0, s16 *, 0xC) = 0x94;
    }
    func_020b3494(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
    M2C_FIELD(arg0, s16 *, 0xE) = 1;
    func_020b35f8(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC));
}
