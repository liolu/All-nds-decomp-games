/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8be0();           /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e7dd8(void *arg0) {
    void *temp_ip;

    temp_ip = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    func_01ff8be0(0, 0x28 - ((M2C_FIELD(arg0, s32 *, 0x2C) * 0x10) - M2C_FIELD(temp_ip, s16 *, 0x1E)),
                  0xD0 - ((M2C_FIELD(arg0, s32 *, 0x30) * 0x10) - M2C_FIELD(temp_ip, s16 *, 0x20)));
}
