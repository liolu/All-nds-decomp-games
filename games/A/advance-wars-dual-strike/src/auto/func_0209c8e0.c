/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02092398();                     /* extern */
s32 func_0209c4f8();                                /* extern */
extern s8 *data_0217f3f8;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0209c8e0(void) {
    u8 temp_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    temp_r0 = M2C_FIELD(((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58)), u8 *, 0x25);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_0209c4f8() == 1) {
                func_02092398(0xF);
            }
            *data_0217f3f8 = 6;
            return;
        case 1:
            func_02092398(0xF);
            return;
        case 2:
            *data_0217f3f8 = 6;
            return;
        default:
            *data_0217f3f8 = 6;
            return;
    }
}
