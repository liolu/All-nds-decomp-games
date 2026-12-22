#include "m2c.h"

s32 func_02005e30();                         /* extern */
s32 func_02005f14();                         /* extern */
M2C_UNK func_02005fbc();                /* extern */
M2C_UNK func_02005fd0();                /* extern */
extern s32 data_02081ce4;

void func_02005c98(void) {
    if (data_02081ce4 != 0) {
        return;
    }
    data_02081ce4 = 1;
    func_02005fbc(0, func_02005e30(0));
    func_02005fd0(0, func_02005f14(0));
    func_02005fd0(2, 0);
    func_02005fbc(2, 0);
    func_02005fbc(3, func_02005e30(3));
    func_02005fd0(3, func_02005f14(3));
    func_02005fbc(4, func_02005e30(4));
    func_02005fd0(4, func_02005f14(4));
    func_02005fbc(5, func_02005e30(5));
    func_02005fd0(5, func_02005f14(5));
    func_02005fbc(6, func_02005e30(6));
    func_02005fd0(6, func_02005f14(6));
}
