/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cd4c8(); /* extern */
M2C_UNK func_020cd78c();                      /* extern */
s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
M2C_UNK func_020ddf5c();                   /* extern */
extern void *data_0211eb68;
extern M2C_UNK data_0211eb6c;
extern M2C_UNK data_0211ef90;
extern M2C_UNK func_020ddf70;

void func_020dded0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020cea44();
    if (data_0211eb68 == NULL) {
        data_0211eb68 = arg0;
        func_020ddf5c(arg0 + 0xC4);
        func_020ddf5c(&data_0211eb6c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_020cd4c8(arg0, &func_020ddf70, arg0, &data_0211ef90, 0x400, 0x14);
        func_020cd78c(arg0);
    }
    func_020cea58(temp_r4);
}
