/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02004eb0();                         /* extern */
M2C_UNK func_020e19e8();                            /* extern */
s32 func_020e1b44();                                /* extern */
M2C_UNK func_020e1cec();    /* extern */
M2C_UNK func_020ecfa8();                            /* extern */
extern M2C_UNK data_0214b5c0;

void func_020e2300(s32 arg0, s32 arg1, s32 arg2) {
    func_02004eb0(0x02005050);
    func_020e19e8();
    if (arg0 != (func_020e1b44() & arg0)) {
        func_020ecfa8();
    }
    func_020e1cec(&data_0214b5c0, 1, arg1, arg2);
}
