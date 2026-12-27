/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ca24();             /* extern */
void **func_ov001_020e2290();                       /* extern */
M2C_UNK func_ov001_02103324(); /* extern */
M2C_UNK func_ov001_0211e24c();      /* extern */

void func_ov001_0208780c(void) {
    void **temp_r0;
    void *temp_r1;
    void *temp_r4;

    temp_r0                         = func_ov001_020e2290();
    temp_r4                         = *temp_r0;
    M2C_FIELD(temp_r4, s16 *, 0x5C) = 1;
    func_0200ca24(*temp_r0, -1);
    M2C_FIELD(*temp_r0, s16 *, 0x68) = 0x3C;
    M2C_FIELD(temp_r4, s32 *, 0xC)   = 1;
    M2C_FIELD(temp_r4, s32 *, 8)     = 0x180;
    func_ov001_02103324(0x91, M2C_FIELD(*temp_r0, u8 *, 0x34), M2C_FIELD(temp_r4, s32 *, 0), M2C_FIELD(temp_r4, s32 *, 4));
    temp_r1 = *temp_r0;
    func_ov001_0211e24c(M2C_FIELD(temp_r1, u8 *, 0x61), M2C_FIELD(temp_r1, u8 *, 0x34), M2C_FIELD(temp_r4, s32 *, 0),
                        M2C_FIELD(temp_r4, s32 *, 4));
}
