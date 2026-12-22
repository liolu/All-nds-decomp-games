/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201e830(); /* extern */
M2C_UNK func_0201f1d4();                            /* extern */
M2C_UNK func_020bc73c();                            /* extern */
M2C_UNK func_020fad78();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0201f124(void) {
    M2C_UNK (*temp_r0)();

    func_0201f1d4();
    func_0201e830(0, 1, 6, 0xC);
    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 4);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_020fad78();
    func_020bc73c();
}
