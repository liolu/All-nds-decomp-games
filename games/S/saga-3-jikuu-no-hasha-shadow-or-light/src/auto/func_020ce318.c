/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffaabc();                      /* extern */
void *func_02052064();                           /* extern */

void func_020ce318(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x74) != 0) {
        temp_r0                         = func_02052064(M2C_FIELD(arg0, s32 *, 0x58));
        M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (0xFFFF1FFF & M2C_FIELD(temp_r0, s32 *, 0x2C));
        M2C_FIELD(temp_r0, s16 *, 0x80) = 0;
    }
    func_01ffaabc(arg0);
}
