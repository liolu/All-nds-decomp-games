/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f8c20();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02076368(void *arg0) {
    s32 temp_r1;
    u16 temp_ip;
    void *temp_r0;

    temp_ip = M2C_FIELD(arg0, u16 *, 0x3C);
    if (temp_ip == 0) {
        return;
    }
    temp_r0 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    temp_r1 = ((temp_ip + M2C_FIELD(temp_r0, u16 *, 6)) * 0xE) + M2C_FIELD(temp_r0, s32 *, 0x575C);
    func_020f8c20(M2C_FIELD(temp_r1, u8 *, 2), M2C_FIELD(temp_r1, u8 *, 3));
}
