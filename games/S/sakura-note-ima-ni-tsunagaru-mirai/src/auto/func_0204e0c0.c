#include "m2c.h"

s32 func_0202abf8();
void func_020456a0();
extern M2C_UNK data_02092090;
extern M2C_UNK data_020920a0;
extern M2C_UNK data_021c0648;

s32 func_0204e0c0(s32 arg0) {
    if (func_0202abf8(arg0, 0) != 0) {
        func_020456a0(&data_021c0648, *((M2C_UNK *)((s8 *)&data_02092090 + (func_0202abf8(arg0, 1) * 4))), 0);
    } else {
        func_020456a0(&data_021c0648, *((M2C_UNK *)((s8 *)&data_020920a0 + (func_0202abf8(arg0, 1) * 4))), 0);
    }
    return 1;
}
