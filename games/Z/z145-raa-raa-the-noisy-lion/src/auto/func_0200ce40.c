/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02006f84();                         /* extern */
s32 func_0200c534();                /* extern */
s32 func_0200cc4c();                         /* extern */
s32 func_0200cc88();                                /* extern */
extern s32 data_0206fe18;

void func_0200ce40(void) {
    s32 temp_r4;

    func_02006f84(0x360000);
    temp_r4       = data_0206fe18;
    data_0206fe18 = 0xE;
    if (func_0200cc88() != 1) {
        if (func_0200c534(2, 0) != 0) {
            do {
                func_02006f84(0x51D23);
            } while (func_0200c534(2, 0) != 0);
        }
        if (func_0200cc4c(1) == 0) {
            do {
                func_02006f84(5);
            } while (func_0200cc4c(1) == 0);
        }
    }
    data_0206fe18 = temp_r4;
}
