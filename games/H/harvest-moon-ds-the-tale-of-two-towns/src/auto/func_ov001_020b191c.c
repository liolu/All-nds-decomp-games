/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
void *func_ov001_0213256c();                        /* extern */
extern M2C_UNK data_0205a698;
extern void *data_ov001_02171720;

void func_ov001_020b191c(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    if (M2C_FIELD(data_ov001_02171720, s32 *, 4) != 0) {
        M2C_FIELD(&data_0205a698, s32 *, 4) = 8;
        return;
    }
    M2C_FIELD(func_ov001_0213256c(), s32 *, 0x12C) = 0;
    M2C_FIELD(&data_0205a698, s32 *, 4)            = 0x19;
}
