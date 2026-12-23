/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020198a8();               /* extern */
extern s32 data_020acd20;

void func_0201b288(void *arg0, s32 arg1) {
    if (6 & arg1) {
        func_020198a8(data_020acd20, (0x1E * M2C_FIELD(arg0, s32 *, 4)) - 1, 0x12C);
    }
}
