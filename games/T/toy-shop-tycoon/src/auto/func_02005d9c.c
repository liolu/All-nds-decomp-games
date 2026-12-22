#include "m2c.h"

s32 func_02005888();                                /* extern */
s32 func_02005e30();                         /* extern */
s32 func_02005f14();                         /* extern */
M2C_UNK func_02005fbc();                /* extern */
M2C_UNK func_02005fd0();                /* extern */
M2C_UNK func_02006464();                         /* extern */
M2C_UNK func_0200646c();                         /* extern */
extern M2C_UNK data_02081ce4;

void func_02005d9c(void) {
    func_02005fbc(2, func_02005e30(2));
    func_02005fd0(2, func_02005f14(2));
    if ((M2C_FIELD(&data_02081ce4, s32 *, 4) != 0) && ((func_02005888() & 3) != 1)) {
        return;
    }
    func_02006464(0x0200002B);
    func_0200646c(0x023E0021);
}
