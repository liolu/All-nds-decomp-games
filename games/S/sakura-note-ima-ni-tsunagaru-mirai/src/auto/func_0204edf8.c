/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8();
void func_0206cd7c();
void func_0202ae80();
extern M2C_UNK data_021c176c;

s32 func_0204edf8(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0202abf8(arg0, 0);
    func_0202abf8(arg0, 1);
    switch (temp_r4) {
    case 0x0:
    case 0x1:
    case 0x2:
        break;
    case 0x64:
        func_0206cd7c(&data_021c176c);
        break;
    }
    func_0202ae80(arg0, 0);
    return 1;
}
