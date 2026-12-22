/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02026dec();                     /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020533b4(void) {
    u16 temp_r0;

    temp_r0 =
        M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *, 0x34);
    if ((u32) temp_r0 <= 0xE8U) {
        func_02026dec(0x2B);
        return;
    }
    if (((u32) temp_r0 <= 0xF2U) || ((u32) temp_r0 >= 0xF9U)) {
        func_02026dec(0x31);
        return;
    }
    func_02026dec(0x32);
}
