/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057b5c();                            /* extern */
M2C_UNK func_02057b68();       /* extern */
M2C_UNK func_02057b84();            /* extern */
s32 func_02057c60();                /* extern */
extern M2C_UNK data_020f1590;

void func_02046b84(u32 *arg0, u32 arg1) {
    func_02057b68(arg0, &data_020f1590, arg1);
    if (arg1 > (u32) *arg0) {
        do {
            if (func_02057c60(arg0, &data_020f1590) != 0) {
                func_02057b5c();
            }
        } while (arg1 > (u32) *arg0);
    }
    if (arg1 < *arg0) {
        do {
            func_02057b84(arg0, &data_020f1590);
        } while (arg1 < (u32) *arg0);
    }
}
