#include "m2c.h"

s16 func_020a95fc();                     /* extern */

void func_020a8e2c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x57C) = func_020a95fc(arg0, 0x19A);
    M2C_FIELD(arg0, s16 *, 0x57E) = func_020a95fc(arg0, 0x19B);
    M2C_FIELD(arg0, s16 *, 0x580) = func_020a95fc(arg0, 0x19C);
}
