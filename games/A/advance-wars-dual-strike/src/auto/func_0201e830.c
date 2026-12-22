/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8c9c();                     /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0201e830(void) {
    M2C_UNK (*temp_r0)();

    func_01ff8c9c(1);
    func_01ff8d78(1);
    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 0x38);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
