#include "m2c.h"

s32 func_0201b5f4();                         /* extern */
s32 func_0201b6d8();                         /* extern */
M2C_UNK func_0201b780();                /* extern */
M2C_UNK func_0201b794();                /* extern */
extern s32 data_020e975c;

void func_0201b45c(void) {
    if (data_020e975c != 0) {
        return;
    }
    data_020e975c = 1;
    func_0201b780(0, func_0201b5f4(0));
    func_0201b794(0, func_0201b6d8(0));
    func_0201b794(2, 0);
    func_0201b780(2, 0);
    func_0201b780(3, func_0201b5f4(3));
    func_0201b794(3, func_0201b6d8(3));
    func_0201b780(4, func_0201b5f4(4));
    func_0201b794(4, func_0201b6d8(4));
    func_0201b780(5, func_0201b5f4(5));
    func_0201b794(5, func_0201b6d8(5));
    func_0201b780(6, func_0201b5f4(6));
    func_0201b794(6, func_0201b6d8(6));
}
