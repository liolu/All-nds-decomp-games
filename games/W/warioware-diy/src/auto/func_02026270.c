/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
M2C_UNK func_020261ac();                /* extern */
extern s32 *data_021a2b38;

void func_02026270(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 > 0x20)) {
        func_02020b8c(0x20B2);
    }
    func_020261ac(*data_021a2b38, arg1);
}
