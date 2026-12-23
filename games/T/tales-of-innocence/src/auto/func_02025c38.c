/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_02025c78();                                /* extern */
s32 func_02025ce0();                                /* extern */
extern M2C_UNK data_02102f60;

void func_02025c38(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02025bf4();
        func_02025ba4(9);
        return;
    }
    if (M2C_FIELD(&data_02102f60, s32 *, 0x10) != 0) {
        if (func_02025c78() == 0) {
            func_02025ba4(9);
        }
    } else if (func_02025ce0() == 0) {
        func_02025ba4(9);
    }
}
