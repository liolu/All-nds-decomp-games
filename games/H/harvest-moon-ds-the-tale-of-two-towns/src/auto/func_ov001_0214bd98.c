/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020df7b0();                          /* extern */
M2C_UNK func_ov001_02114258();                      /* extern */
M2C_UNK func_ov001_021143d4();                      /* extern */
extern M2C_UNK data_0205a698;
extern void *data_ov001_02259c10;

void func_ov001_0214bd98(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    if (func_ov001_020df7b0() == 0) {
        return;
    }
    *(s32 *) 0x04001000 &= ~0xE000;
    func_ov001_021143d4();
    func_ov001_02114258();
    func_ov001_02099840(2);
    M2C_FIELD(&data_0205a698, s32 *, 4) = (s32) M2C_FIELD(data_ov001_02259c10, s32 *, 0x14);
}
