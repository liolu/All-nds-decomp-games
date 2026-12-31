/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8();
s32 func_02040d20();
void func_02058f00();
extern M2C_UNK data_021c0570;

s32 func_0204c454(s32 arg0) {
    s32 temp_r4;
    s32 temp_r3;

    temp_r4 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    temp_r3 = func_0202abf8(arg0, 1);
    temp_r3 = temp_r3 * 0xFFFF;
    func_02058f00(temp_r4, (temp_r3 / 360) << 12);
    return 1;
}
