#include "m2c.h"

s32 func_020c6064();                         /* extern */
s32 func_020c6148();                         /* extern */
M2C_UNK func_020c61f0();                /* extern */
M2C_UNK func_020c6204();                /* extern */
extern s32 data_02279f7c;

void func_020c5ecc(void) {
    if (data_02279f7c != 0) {
        return;
    }
    data_02279f7c = 1;
    func_020c61f0(0, func_020c6064(0));
    func_020c6204(0, func_020c6148(0));
    func_020c6204(2, 0);
    func_020c61f0(2, 0);
    func_020c61f0(3, func_020c6064(3));
    func_020c6204(3, func_020c6148(3));
    func_020c61f0(4, func_020c6064(4));
    func_020c6204(4, func_020c6148(4));
    func_020c61f0(5, func_020c6064(5));
    func_020c6204(5, func_020c6148(5));
    func_020c61f0(6, func_020c6064(6));
    func_020c6204(6, func_020c6148(6));
}
