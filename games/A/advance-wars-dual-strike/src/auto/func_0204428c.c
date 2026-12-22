/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02026dec();                     /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0204428c(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if ((M2C_FIELD(temp_r1, u8 *, 0x58) != 3) && (M2C_FIELD(temp_r1, u8 *, 0x83) == 0)) {
        return;
    }
    func_02026dec(0x21);
}
