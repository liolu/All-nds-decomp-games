#include "m2c.h"

s16 func_020a95fc();                     /* extern */

void func_020a8e78(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x588) = func_020a95fc(arg0, 0x19D);
    M2C_FIELD(arg0, s16 *, 0x58A) = func_020a95fc(arg0, 0x19E);
    M2C_FIELD(arg0, s16 *, 0x58C) = func_020a95fc(arg0, 0x19F);
    M2C_FIELD(arg0, s16 *, 0x582) = 0;
    M2C_FIELD(arg0, s16 *, 0x584) = 0;
    M2C_FIELD(arg0, s16 *, 0x586) = 0;
}
