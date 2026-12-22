/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8c9c();                     /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_02002edc();           /* extern */
extern void *data_027e0280;

void func_0204ecdc(void) {
    s32 temp_r1;

    func_01ff8c9c(0);
    temp_r1 = M2C_FIELD(data_027e0280, s32 *, 0x100);
    func_02002edc(temp_r1 + 0x800, temp_r1, 0x800);
    func_01ff8d78(0);
    func_01ff8d78(1);
}
