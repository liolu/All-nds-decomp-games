/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c3978();                         /* extern */
s32 func_020c4ef4();                         /* extern */
M2C_UNK func_020f8c30();                    /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020f8c40(void) {
    void *temp_r1;

    if (func_020c4ef4(1) == 0) {
        return;
    }
    if (func_020c3978(1) == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x5A58);
    func_020f8c30(M2C_FIELD(temp_r1, u8 *, 0xC7) & 0x7F, M2C_FIELD(temp_r1, u8 *, 0xC8) & 0x7F);
}
