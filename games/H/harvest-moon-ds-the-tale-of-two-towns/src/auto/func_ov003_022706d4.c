/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200134c();    /* extern */
void *func_ov003_022634b0();                 /* extern */
s32 func_ov003_02265668();                   /* extern */
s32 func_ov003_02265714(); /* extern */
extern M2C_UNK func_ov003_022706b8;

void *func_ov003_022706d4(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = *arg0;
    temp_r0 = func_ov003_022634b0(0x50);
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_0200134c(temp_r0, 0, 0x50);
    M2C_FIELD(temp_r0, s32 *, 0)       = 0x64;
    M2C_FIELD(temp_r0, s32 *, 4)       = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x10)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x14)    = (s32) (func_ov003_02265668(0) + 0x2710);
    M2C_FIELD(temp_r0, void **, 0x4C)  = (void *) M2C_FIELD(temp_r4, void **, 0x5D8);
    M2C_FIELD(temp_r0, s32 *, 0x3C)    = func_ov003_02265714(0x18, 0, &func_ov003_022706b8);
    M2C_FIELD(temp_r4, void **, 0x5D8) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x44)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40)    = 0;
    return temp_r0;
}
