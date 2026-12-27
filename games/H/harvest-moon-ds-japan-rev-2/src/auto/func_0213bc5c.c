/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021443fc();  /* extern */
s32 func_0214481c();                                /* extern */
M2C_UNK func_021448ec();                         /* extern */
M2C_UNK func_0214497c();                     /* extern */

void func_0213bc5c(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_021443fc(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_0214481c();
    func_0214497c(1);
    func_021448ec(temp_r4);
}
