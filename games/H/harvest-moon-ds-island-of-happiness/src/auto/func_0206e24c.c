#include "m2c.h"

s32 func_02049c08();                /* extern */
extern M2C_UNK data_020cb9d4;

s32 func_0206e24c(void) {
    return (0xC * func_02049c08(0, 1)) + (s32) &data_020cb9d4;
}
