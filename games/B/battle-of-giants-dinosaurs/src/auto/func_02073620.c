/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02060460();                 /* extern */
s32 func_02060484();                                /* extern */
M2C_UNK func_0206c1a4();                            /* extern */
extern M2C_UNK data_020b812c;

void *func_02073620(void *arg0, s32 arg1, s32 arg2) {
    func_0206c1a4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b812c;
    M2C_FIELD(arg0, s32 *, 0x90)   = arg1;
    func_02060460(arg0 + 0x94, func_02060484());
    func_02060460(arg0 + 0xC4, arg2);
    M2C_FIELD(arg0, s8 *, 0xF4) = 1;
    return arg0;
}
