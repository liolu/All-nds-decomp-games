/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020950ec(); /* extern */
extern M2C_UNK data_020ae0ac;

void func_02077e84(M2C_UNK arg0, s32 arg1, u32 arg2) {
    func_020950ec(arg0, &data_020ae0ac, arg1, 0xF & (arg2 >> 0x1C), arg2);
}
