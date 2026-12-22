/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201e24c();                       /* extern */
M2C_UNK func_0201e560();                   /* extern */
void *func_0201e5ac();                     /* extern */
extern M2C_UNK data_020ab0c8;

s32 func_0201e67c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    if (func_0201e24c(&data_020ab0c8) != 0) {
        return 0;
    }
    temp_r0                        = func_0201e5ac(&data_020ab0c8);
    M2C_FIELD(temp_r0, s32 *, 0)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 4)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg3;
    func_0201e560(&data_020ab0c8);
    M2C_FIELD(&data_020ab0c8, s32 *, 0x10) = (s32) (M2C_FIELD(&data_020ab0c8, s32 *, 0x10) + M2C_FIELD(temp_r0, s32 *, 0xC));
    return 1;
}
