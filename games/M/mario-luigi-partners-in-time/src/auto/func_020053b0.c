/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020052b0();            /* extern */
s32 func_02005330();                                /* extern */
M2C_UNK func_02029e88();                            /* extern */
M2C_UNK func_0202dfe4();                            /* extern */
extern u8 data_02059f40;
extern u8 data_02059f44;
extern u8 data_02059f4c;
extern u8 data_02059f50;
extern u8 data_0205a00c;

void func_020053b0(void) {
    if (data_02059f50 == 0) {
        return;
    }
    if (data_0205a00c != 0) {
        func_0202dfe4();
    }
    if (data_02059f40 == 0) {
        if (data_02059f4c != 0) {
            if (data_02059f44 == 0) {
                func_020052b0(-1, 1);
            }
        } else if (func_02005330() != 0) {
            if (data_02059f44 != 0) {
                data_02059f4c = 1;
            } else {
                func_020052b0(-1, 1);
            }
        }
    }
    func_02029e88();
}
