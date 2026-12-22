/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003cf8();     /* extern */
M2C_UNK func_0202185c();                         /* extern */
extern M2C_UNK data_02137dc0;
extern void *data_027e0280;

void func_0202181c(s32 arg0) {
    func_0202185c(arg0 + 0x5E);
    func_02003cf8(&data_02137dc0, M2C_FIELD(data_027e0280, s32 *, 0xE4) + ((arg0 + 0x36) << 5), 0x500);
}
