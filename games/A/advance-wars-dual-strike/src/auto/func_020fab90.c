/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8c9c();                     /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_02023be8();                   /* extern */
M2C_UNK func_020fad78();                            /* extern */
extern M2C_UNK data_021877e0;
extern s32 data_027e027c;
extern s32 data_027e0284;
extern s32 data_027e0288;

void func_020fab90(void) {
    M2C_UNK (*temp_r0)();

    if (data_027e027c != data_027e0288) {
        func_01ff8c9c(0);
        func_01ff8d78(0);
        func_020fad78();
        temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 0x38);
        if (temp_r0 != NULL) {
            temp_r0();
        }
    }
    func_02023be8(&data_021877e0);
}
