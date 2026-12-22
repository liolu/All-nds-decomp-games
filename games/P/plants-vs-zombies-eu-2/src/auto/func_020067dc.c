/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020089c0();                            /* extern */
M2C_UNK func_02008ac8();          /* extern */
s32 func_02008b14();                /* extern */
extern u16 data_020fe854;
extern M2C_UNK func_0200402c;

void func_020067dc(void) {
    if (data_020fe854 != 0) {
        return;
    }
    data_020fe854 = 1;
    func_020089c0();
    do {

    } while (func_02008b14(0xC, 1) == 0);
    func_02008ac8(0xC, &func_0200402c);
}
