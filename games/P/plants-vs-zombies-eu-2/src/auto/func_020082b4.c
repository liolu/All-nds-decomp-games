/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020066dc();                     /* extern */
s32 func_02008388();                                /* extern */
M2C_UNK func_02008ac8();          /* extern */
s32 func_02008b14();                /* extern */
extern M2C_UNK func_02008290;

void func_020082b4(void) {
    func_02008ac8(7, &func_02008290);
    if (func_02008388() == 0) {
        return;
    }
    if (func_02008b14(7, 1) != 0) {
        return;
    }
    do {
        func_020066dc(0x32);
    } while (func_02008b14(7, 1) == 0);
}
