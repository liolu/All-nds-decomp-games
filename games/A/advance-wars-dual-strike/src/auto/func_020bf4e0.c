/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8a44(); /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_0201542c(); /* extern */
M2C_UNK func_02017898();                   /* extern */
M2C_UNK func_0201ea0c(); /* extern */
extern M2C_UNK data_0217505c;
extern void *data_027e0280;

void func_020bf4e0(M2C_UNK arg0) {
    func_0201ea0c(0x13, 0x12, 0xE, 6);
    func_02017898(&data_0217505c);
    func_01ff8a44(M2C_FIELD(data_027e0280, s32 *, 0xEC), 0x13, 0x12, 0xD, 6, 0);
    func_01ff8d78(0);
    func_0201542c(0x14, 0x13, M2C_FIELD(data_027e0280, s32 *, 0xEC), arg0, 0, 0xD4);
}
