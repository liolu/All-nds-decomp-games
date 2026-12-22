#include "m2c.h"

s32 func_02041fe0();                  /* extern */
extern s32 data_02099fd4;
extern M2C_UNK data_0209b15c;

s32 func_0205e04c(void) {
    if (!(func_02041fe0(&data_0209b15c, data_02099fd4) & 0x10)) {
        return 1;
    }
    return 0;
}
