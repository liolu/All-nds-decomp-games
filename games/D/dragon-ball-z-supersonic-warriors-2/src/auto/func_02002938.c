#include "m2c.h"

extern s32 data_020d5158;
extern M2C_UNK data_020d515c;

s32 func_02002938(void) {
    if (M2C_FIELD(&data_020d515c, u8 *, 0x32) != 0) {
        return 0;
    }
    return data_020d5158;
}
