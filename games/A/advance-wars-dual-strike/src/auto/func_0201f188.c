/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8a44(); /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_0201f1d4();                            /* extern */
extern void *data_027e0280;

void func_0201f188(void) {
    func_0201f1d4();
    func_01ff8a44(M2C_FIELD(data_027e0280, s32 *, 0x114), 0, 0, 0x20, 0x14, 0);
    func_01ff8d78(2);
}
