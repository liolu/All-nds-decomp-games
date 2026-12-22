/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020089c0();                            /* extern */
M2C_UNK func_02008ac8();          /* extern */
s32 func_02008b14();                /* extern */
extern M2C_UNK data_0210073c;
extern M2C_UNK func_0200c770;

void func_0200c4f4(void) {
    if (M2C_FIELD(&data_0210073c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0210073c, u16 *, 0) = 1U;
    M2C_FIELD(&data_0210073c, s32 *, 4) = 0;
    M2C_FIELD(&data_0210073c, s32 *, 8) = 0;
    func_020089c0();
    do {

    } while (func_02008b14(9, 1) == 0);
    *(s32 *) 0x02FFFF90 = 0;
    func_02008ac8(9, &func_0200c770);
}
