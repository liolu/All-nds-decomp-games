/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020cfadc();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bd1c4(void) {
    func_020cfadc();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 0xB;
}
