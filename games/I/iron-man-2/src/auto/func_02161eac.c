/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02161f10();                   /* extern */
M2C_UNK func_02169938(); /* extern */
M2C_UNK func_02169b4c();                      /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */
extern void *data_021b5a48;
extern M2C_UNK data_021b5a4c;
extern M2C_UNK data_021b5e70;
extern M2C_UNK func_02161f1c;

void func_02161eac(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0216ae64();
    if (data_021b5a48 == NULL) {
        data_021b5a48 = arg0;
        func_02161f10(arg0 + 0xC4);
        func_02161f10(&data_021b5a4c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02169938(arg0, &func_02161f1c, arg0, &data_021b5e70, 0x400, 0x14);
        func_02169b4c(arg0);
    }
    func_0216ae78(temp_r4);
}
