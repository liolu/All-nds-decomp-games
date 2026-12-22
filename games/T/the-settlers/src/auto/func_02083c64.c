#include "m2c.h"

M2C_UNK func_02022864();                            /* extern */
extern M2C_UNK data_020af138;

void func_02083c64(void) {
    if (M2C_FIELD(&data_020af138, s32 *, 4) != 0) {
        func_02022864();
    }
    if (M2C_FIELD(&data_020af138, s32 *, 0xC) != 0) {
        func_02022864();
    }
    if (M2C_FIELD(&data_020af138, s32 *, 0) != 0) {
        func_02022864();
    }
    M2C_FIELD(&data_020af138, s32 *, 4)   = 0;
    M2C_FIELD(&data_020af138, s32 *, 0xC) = 0;
    M2C_FIELD(&data_020af138, s32 *, 0)   = 0;
}
