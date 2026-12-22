/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f8c20();                    /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020f18a4(void *arg0) {
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) == 4) {
        return;
    }
    func_020f8c20((s16) M2C_FIELD(arg0, s32 *, 0x2C), (s16) M2C_FIELD(arg0, s32 *, 0x30));
}
