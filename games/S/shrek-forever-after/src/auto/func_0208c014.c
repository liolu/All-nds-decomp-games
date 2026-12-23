/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020dd450();                            /* extern */
M2C_UNK func_020dd46c();                            /* extern */
M2C_UNK func_020dd4d0();                            /* extern */
s32 func_020ebaa0();                                /* extern */
extern M2C_UNK data_02146cb8;

void func_0208c014(void) {
    M2C_FIELD(M2C_FIELD(&data_02146cb8, void **, 4), s32 *, 0xC) = 0;
    M2C_FIELD(M2C_FIELD(&data_02146cb8, void **, 4), s8 *, 0)    = 1;
    if (func_020ebaa0() == 1) {
        func_020dd46c();
    }
    if (func_020ebaa0() == 1) {
        func_020dd4d0();
    }
    if (func_020ebaa0() == 1) {
        func_020dd450();
    }
}
