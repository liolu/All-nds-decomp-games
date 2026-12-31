/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8(s32 a, s32 b);
void func_020456a0();
extern M2C_UNK data_02092090;
extern M2C_UNK data_020920a0;
extern M2C_UNK data_021c0648;

s32 func_0204e130(s32 arg0) {
    s32 idx;

    if (func_0202abf8(arg0, 0) != 0) {
        idx = func_0202abf8(arg0, 1);
        func_020456a0(&data_021c0648, *((M2C_UNK *)((s8 *)&data_02092090 + (idx * 4))), 1);
    } else {
        idx = func_0202abf8(arg0, 1);
        func_020456a0(&data_021c0648, *((M2C_UNK *)((s8 *)&data_020920a0 + (idx * 4))), 1);
    }
    return 1;
}
