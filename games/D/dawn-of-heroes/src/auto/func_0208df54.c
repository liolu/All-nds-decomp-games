/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208dfb8();                   /* extern */
M2C_UNK func_020939c8(); /* extern */
M2C_UNK func_02093cfc();                      /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
extern void *data_020c8b68;
extern M2C_UNK data_020c8b6c;
extern M2C_UNK data_020c8f90;
extern M2C_UNK func_0208dfc4;

void func_0208df54(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02094fc8();
    if (data_020c8b68 == NULL) {
        data_020c8b68 = arg0;
        func_0208dfb8(arg0 + 0xC4);
        func_0208dfb8(&data_020c8b6c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_020939c8(arg0, &func_0208dfc4, arg0, &data_020c8f90, 0x400, 0x14);
        func_02093cfc(arg0);
    }
    func_02094fdc(temp_r4);
}
