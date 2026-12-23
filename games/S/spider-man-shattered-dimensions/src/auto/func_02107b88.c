/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02107bec();                   /* extern */
M2C_UNK func_0210e330(); /* extern */
M2C_UNK func_0210e534();                      /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */
extern void *data_02164848;
extern M2C_UNK data_0216484c;
extern M2C_UNK data_02164c70;
extern M2C_UNK func_02107bf8;

void func_02107b88(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0210f764();
    if (data_02164848 == NULL) {
        data_02164848 = arg0;
        func_02107bec(arg0 + 0xC4);
        func_02107bec(&data_0216484c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0210e330(arg0, &func_02107bf8, arg0, &data_02164c70, 0x400, 0x14);
        func_0210e534(arg0);
    }
    func_0210f778(temp_r4);
}
