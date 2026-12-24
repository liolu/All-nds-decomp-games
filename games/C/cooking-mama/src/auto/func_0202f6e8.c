/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020537d0();
s32 GetCRC16();
s32 func_0202f144();
void func_0202f74c();
extern M2C_UNK data_0210aca0;
extern s16 data_0210adb0;

s32 func_0202f6e8(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020537d0(&data_0210adb0, &data_0210aca0, 0x108) != 0) {
        data_0210adb0 = (s16) GetCRC16(0, (s8 *) &data_0210adb0 + 2, 0x106);
        var_r4        = func_0202f144();
        func_0202f74c(&data_0210adb0, &data_0210aca0);
    }
    return var_r4;
}
