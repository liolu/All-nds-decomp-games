/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6704();                            /* extern */
M2C_UNK func_020b7144();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020b5c8c(void) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x38), u8 *, 4) != 0) {
        func_020b7144();
        return;
    }
    func_020b6704();
}
