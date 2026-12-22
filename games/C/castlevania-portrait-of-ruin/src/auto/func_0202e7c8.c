/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020040c8();              /* extern */
M2C_UNK func_02004148();                /* extern */
M2C_UNK func_0209982c();           /* extern */
M2C_UNK func_0209c868();                /* extern */
M2C_UNK func_0209e15c(); /* extern */
extern s32 data_020ca580;
extern M2C_UNK data_02136900;

void func_0202e7c8(void) {
    s32 temp_r0;

    temp_r0 = func_020040c8(&data_02136900, 0);
    if (temp_r0 < 0) {
        return;
    }
    func_02004148((s16) temp_r0, 0);
    func_0209e15c(0, data_020ca580 + 0x2C9A0, 0, 0x20);
    func_0209c868(data_020ca580 + 0x2C9A0, 0x20);
    func_0209982c(data_020ca580 + 0x2C9A0, temp_r0 << 0xD, 0x20);
}
