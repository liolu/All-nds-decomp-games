/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202f8cc();                      /* extern */
M2C_UNK func_0203c0b0();  /* extern */
s32 func_0203c570();                                /* extern */
M2C_UNK func_0203c5b0();                         /* extern */
M2C_UNK func_0203c640();                     /* extern */
M2C_UNK func_02041270();                      /* extern */
M2C_UNK func_02041288();                      /* extern */

void func_0202f900(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0203c0b0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02041288(arg0 + 8);
        func_02041270(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0203c570();
        func_0203c640(1);
        func_0203c5b0(temp_r5);
    }
    func_0202f8cc(arg0);
}
