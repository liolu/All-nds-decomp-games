/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02028274(M2C_UNK *);                       /* extern */
M2C_UNK func_02028588(M2C_UNK *);                   /* extern */
void *func_020285d4(M2C_UNK *);                     /* extern */
extern M2C_UNK data_020af2b4;

s32 func_020286a4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    if (func_02028274(&data_020af2b4) != 0) {
        return 0;
    }
    temp_r0                        = func_020285d4(&data_020af2b4);
    M2C_FIELD(temp_r0, s32 *, 0)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 4)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg3;
    func_02028588(&data_020af2b4);
    M2C_FIELD(&data_020af2b4, s32 *, 0x10) = (s32) (M2C_FIELD(&data_020af2b4, s32 *, 0x10) + M2C_FIELD(temp_r0, s32 *, 0xC));
    return 1;
}
