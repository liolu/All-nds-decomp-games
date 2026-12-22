/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020d8134();                         /* extern */
s32 func_020d81fc();                             /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d82e0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x54);
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) == 0) {
        if (func_020d81fc(temp_r4) != 0) {
            return;
        }
        func_020d8134(temp_r4);
        return;
    }
    func_020d8134(temp_r4);
}
