/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov001_02131bf0();                          /* extern */
extern u8 data_0205a7ad;

void func_0200ba40(void *arg0) {
    if (data_0205a7ad == 0) {
        return;
    }
    if (func_ov001_02131bf0() == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) | 0x01000000) & ~0x02000000);
    }
}
