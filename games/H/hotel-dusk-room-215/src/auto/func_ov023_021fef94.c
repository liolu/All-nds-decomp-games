#include "m2c.h"

s32 func_02081550();
extern M2C_UNK data_0210bc08;

s32 func_ov023_021fef94(void *arg0) {
    if (func_02081550((s32) &data_0210bc08, 0) != 0) {
        M2C_FIELD(arg0, s16 *, 0x438) = 1;
        return 1;
    }
    return 0;
}
