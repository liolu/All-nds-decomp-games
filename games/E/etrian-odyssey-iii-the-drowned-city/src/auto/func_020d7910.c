/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
s32 func_0201d960();       /* extern */
s32 func_020693f8();                         /* extern */
M2C_UNK func_0206d8bc();           /* extern */
void *func_020d7908();                              /* extern */
s32 func_ov003_021592c4();                          /* extern */
extern M2C_UNK data_020ed590;

void func_020d7910(void) {
    void *temp_r0;

    temp_r0                         = func_020d7908();
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = func_020693f8(3);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0x32C8;
    M2C_FIELD(temp_r0, s32 *, 0x10) = func_0201d960(3, 1, 1);
    func_0201d1d0(M2C_FIELD(temp_r0, s32 *, 0x10), -1, 0, 0, &data_020ed590);
    func_0206d8bc(func_ov003_021592c4(), M2C_FIELD(temp_r0, s32 *, 4) + 0x6E, -1);
}
