/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02019f8c();        /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d8348(M2C_UNK arg0) {
    void *temp_ip;

    temp_ip = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_02019f8c(arg0, M2C_FIELD(((M2C_FIELD(temp_ip, u16 *, 2) * 0x98) + M2C_FIELD(temp_ip, s32 *, 0x5A58)), u8 *, 0x6C), 0);
}
