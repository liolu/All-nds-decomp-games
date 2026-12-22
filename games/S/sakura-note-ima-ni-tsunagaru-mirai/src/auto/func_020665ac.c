#include "m2c.h"

s32 func_020704a4();                  /* extern */
extern M2C_UNK data_021c2890;

s32 func_020665ac(void *arg0) {
    if ((func_020704a4(&data_021c2890, arg0 + 0x8FC) == 1) && (M2C_FIELD(arg0, s32 *, 0x900) != 6)) {
        return 1;
    }
    return 0;
}
