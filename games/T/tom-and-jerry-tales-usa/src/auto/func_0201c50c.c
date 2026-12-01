#include "m2c.h"

extern M2C_UNK data_02087450;

u8 func_0201c50c(s32 arg0) {
    return *((u8 *) ((s8 *) &data_02087450 + (arg0 * 0x44)));
}
