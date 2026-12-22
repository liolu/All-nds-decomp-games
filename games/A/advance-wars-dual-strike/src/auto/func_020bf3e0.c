/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bf4e0();                         /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bf3e0(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020bf4e0(0xC00002C9);
            return;
        case 3:
            func_020bf4e0(0xC00002CA);
            return;
        default:
            func_020bf4e0(0xC00002C8);
            return;
    }
}
