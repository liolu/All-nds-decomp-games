/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020196a0();                     /* extern */
M2C_UNK func_020db0b0();              /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;
extern M2C_UNK func_020d8e9c;

void func_020d8e50(void) {
    func_020db0b0(func_020196a0(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58), 0),
                  &func_020d8e9c);
}
