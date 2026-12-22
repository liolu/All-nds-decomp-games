#include "m2c.h"

s32 func_02041fe0();                  /* extern */
extern s32 data_02099fc4;
extern u8 data_0209b0e0;
extern M2C_UNK data_0209b15c;

s32 func_020689a4(void) {
    if (data_0209b0e0 == func_02041fe0(&data_0209b15c, data_02099fc4)) {
        return 1;
    }
    return 0;
}
