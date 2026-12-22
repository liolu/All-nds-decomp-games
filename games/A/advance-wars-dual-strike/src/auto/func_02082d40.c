/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();       /* extern */
M2C_UNK func_02003c78();                    /* extern */
s32 func_0200bdec();                       /* extern */
M2C_UNK func_0200c0e8();                         /* extern */
extern M2C_UNK data_0217e038;
extern void *data_027e0280;

void func_02082d40(void) {
    s32 temp_r0;

    temp_r0 = func_0200bdec(&data_0217e038);
    func_02003c78(temp_r0, M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x1280);
    func_02003214(temp_r0 + 0x7D4, 0x300, 0x20);
    func_0200c0e8(temp_r0);
}
