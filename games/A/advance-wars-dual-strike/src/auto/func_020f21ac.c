/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201aef0();                   /* extern */
M2C_UNK func_02026098(); /* extern */
extern M2C_UNK data_02175b90;
extern M2C_UNK data_02186c74;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020f21ac(void) {
    void *temp_ip;
    void *temp_r4;

    func_0201aef0(&data_02186c74);
    temp_r4                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r4, s16 *, 0x28) = (s16) M2C_FIELD(temp_r4, s16 *, 0x42);
    temp_ip                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_ip, s16 *, 0x2A) = (s16) M2C_FIELD(temp_ip, s16 *, 0x44);
    func_02026098(0, 0, &data_02175b90);
}
