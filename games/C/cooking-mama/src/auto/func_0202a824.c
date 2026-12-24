/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_0202f368();                              /* extern */

void func_0202a824(void) {
    s32 temp_ip;
    s32 temp_r3;
    void *temp_r0;

    temp_r0                         = func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
    temp_ip                         = 0 - M2C_FIELD(temp_r0, s32 *, 0x1C);
    *(s32 *) 0x0400101C             = 0x1FF & (((s32) temp_ip / 4));
    temp_r3                         = M2C_FIELD(temp_r0, s32 *, 0x1C);
    *(s32 *) 0x0400001C             = 0x1FF & (((s32) temp_r3 / 4));
}
