/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02003364();
void func_02069178();
s32 func_02068ae4();
s32 func_0207faac();
s32 func_02068a90();
extern void *data_020dda04;

s32 func_0208a80c(s32 arg0) {
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x6D4);
    func_02003364(0x04001050, 0x10, 1, temp_r3, 0x10 - temp_r3);
    func_02069178(arg0, 1, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0, 0x60000);
    if (M2C_FIELD(data_020dda04, s32 *, 8) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02069178(arg0, 0, 0, func_0207faac(var_r0) + 0x18);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x10000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0xB0000;
        func_02068ae4(arg0, 0xB0000);
    }
    func_02068a90(arg0, 0);
    return func_02068a90(arg0, 1);
}
