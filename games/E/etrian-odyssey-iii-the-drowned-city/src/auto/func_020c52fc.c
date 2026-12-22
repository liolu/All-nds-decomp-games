/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
M2C_UNK func_0204c4f8();                     /* extern */
M2C_UNK func_0204c750();                     /* extern */
M2C_UNK func_0204c840();             /* extern */

void func_020c52fc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(func_0201bbb0(), s8 *, 0xA);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(func_0201bbb0(), s8 *, 0xB);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(func_0201bbb0(), s32 *, 0xC);
    func_0204c840(0xC, arg0 + 0x50);
    func_0204c750(0x4E);
    func_0204c4f8(0);
}
