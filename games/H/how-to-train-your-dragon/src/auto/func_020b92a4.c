/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020480b8();       /* extern */
M2C_UNK func_020480d4();            /* extern */
s32 func_020481b0();                /* extern */
M2C_UNK func_020b8e3c();                            /* extern */
extern M2C_UNK data_020e14fc;

void func_020b92a4(u32 *arg0, u32 arg1) {
    func_020480b8(arg0, &data_020e14fc, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            if (func_020481b0(arg0, &data_020e14fc) != 0) {
                func_020b8e3c();
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 < *arg0) {
        do {
            func_020480d4(arg0, &data_020e14fc);
        } while (arg1 < (u32) *arg0);
    }
}
