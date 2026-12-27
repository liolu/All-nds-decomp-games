/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213bd78();                      /* extern */
M2C_UNK func_021443fc();  /* extern */
s32 func_0214481c();                                /* extern */
M2C_UNK func_021448ec();                         /* extern */
M2C_UNK func_0214497c();                     /* extern */
M2C_UNK func_02147fd0();                      /* extern */
M2C_UNK func_02147fe8();                      /* extern */

void func_0213bdac(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_021443fc(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02147fe8(arg0 + 8);
        func_02147fd0(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0214481c();
        func_0214497c(1);
        func_021448ec(temp_r5);
    }
    func_0213bd78(arg0);
}
