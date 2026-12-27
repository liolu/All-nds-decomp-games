#include "m2c.h"

s32 func_021340d8(M2C_UNK, s32);                    /* extern */
extern M2C_UNK data_021c6728;

s32 func_020c0828(M2C_UNK arg0) {
    if (func_021340d8(arg0, M2C_FIELD(&data_021c6728, s32 *, 0x18)) != 0) {
        return 1;
    }
    return 0;
}
