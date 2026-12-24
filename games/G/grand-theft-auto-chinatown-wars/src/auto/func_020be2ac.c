/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c3a34();
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020be2ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020c3a34(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xDE8, arg1, arg2, arg3);
}
