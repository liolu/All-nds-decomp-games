/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113be4(); /* extern */
M2C_UNK func_02113e90();                      /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
M2C_UNK func_021201ac();                      /* extern */
extern void *data_02170480;
extern M2C_UNK func_02120070;

void func_0212013c(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_02114e50();
    if (data_02170480 == NULL) {
        data_02170480 = arg0;
        func_021201ac(arg0 + 0xC4);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        temp_r4                      = (arg1 - 0xE4) & ~3;
        func_02113be4(arg0, &func_02120070, arg0, arg0 + 0xE4 + temp_r4, temp_r4, 0);
        func_02113e90(arg0);
    }
    func_02114e64(temp_r6);
}
