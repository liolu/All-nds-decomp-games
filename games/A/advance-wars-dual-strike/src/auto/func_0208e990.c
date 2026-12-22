/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201aef0();                   /* extern */
M2C_UNK func_0201e710();       /* extern */
extern M2C_UNK data_0217f3b0;
extern s32 data_022c5c24;
extern void *data_027e0280;

void func_0208e990(void) {
    s32 temp_r0;

    temp_r0       = M2C_FIELD(data_027e0280, s32 *, 0x130) + 0x10000;
    data_022c5c24 = temp_r0;
    func_0201e710(temp_r0, 0, 0);
    func_0201aef0(&data_0217f3b0);
}
