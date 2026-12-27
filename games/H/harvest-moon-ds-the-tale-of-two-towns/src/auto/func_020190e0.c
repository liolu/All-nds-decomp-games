/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201916c();                   /* extern */
M2C_UNK func_02027410(); /* extern */
M2C_UNK func_020277a8();                      /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
extern void *data_0205f6a8;
extern M2C_UNK data_0205f6ac;
extern M2C_UNK data_0205fad0;
extern M2C_UNK func_02019180;

void func_020190e0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020295ac();
    if (data_0205f6a8 == NULL) {
        data_0205f6a8 = arg0;
        func_0201916c(arg0 + 0xC4);
        func_0201916c(&data_0205f6ac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02027410(arg0, &func_02019180, arg0, &data_0205fad0, 0x400, 0x14);
        func_020277a8(arg0);
    }
    func_020295c0(temp_r4);
}
