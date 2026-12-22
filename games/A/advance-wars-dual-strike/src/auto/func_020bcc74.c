/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e61bc();                          /* extern */
M2C_UNK func_ov005_0233a24c();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bcc74(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if ((u32) M2C_FIELD(temp_r1, u16 *, 0) > 1U) {
        func_020e61bc((u8) M2C_FIELD(temp_r1, u16 *, 2));
    }
    func_ov005_0233a24c();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 7;
}
