#include "m2c.h"

extern M2C_UNK data_ov115_020e9a40;

void Option_SetSaveWaitCallback(s32 arg0) {
    M2C_FIELD(&data_ov115_020e9a40, s32 *, 4) = arg0;
}
