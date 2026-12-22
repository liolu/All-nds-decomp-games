/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02005c58();                         /* extern */
s32 func_02005d38();                         /* extern */
M2C_UNK func_02005ddc();                /* extern */
M2C_UNK func_02005df0();                /* extern */
extern s32 data_0207a098;

void func_02005acc(void) {
    if (data_0207a098 != 0) {
        return;
    }
    data_0207a098 = 1;
    func_02005ddc(0, func_02005c58(0));
    func_02005df0(0, func_02005d38(0));
    func_02005df0(2, 0);
    func_02005ddc(2, 0);
    func_02005ddc(3, func_02005c58(3));
    func_02005df0(3, func_02005d38(3));
    func_02005ddc(4, func_02005c58(4));
    func_02005df0(4, func_02005d38(4));
    func_02005ddc(5, func_02005c58(5));
    func_02005df0(5, func_02005d38(5));
    func_02005ddc(6, func_02005c58(6));
    func_02005df0(6, func_02005d38(6));
}
