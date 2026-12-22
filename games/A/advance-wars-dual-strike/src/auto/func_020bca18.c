/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020d17bc();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bca18(void) {
    void *temp_ip;

    temp_ip                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_ip, u16 *, 0x18) = (u16) M2C_FIELD(temp_ip, u16 *, 0x1A);
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1A) = 0;
    func_020d17bc();
}
