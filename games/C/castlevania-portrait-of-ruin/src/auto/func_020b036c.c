/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209ba34();                      /* extern */
M2C_UNK func_0209bd80(); /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
M2C_UNK func_020b0358();                   /* extern */
extern void *data_021cd5c8;
extern M2C_UNK data_021cd5cc;
extern M2C_UNK data_021cd9f0;
extern M2C_UNK func_020b026c;

void func_020b036c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0209d85c();
    if (data_021cd5c8 == NULL) {
        data_021cd5c8 = arg0;
        func_020b0358(arg0 + 0xC4);
        func_020b0358(&data_021cd5cc);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0209bd80(arg0, &func_020b026c, arg0, &data_021cd9f0, 0x400, 0x14);
        func_0209ba34(arg0);
    }
    func_0209d870(temp_r4);
}
