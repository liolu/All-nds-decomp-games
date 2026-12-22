/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004eb4(); /* extern */
M2C_UNK func_02005168();                      /* extern */
s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */
M2C_UNK func_020107b8();                   /* extern */
extern void *data_0207cc48;
extern M2C_UNK data_0207cc4c;
extern M2C_UNK data_0207d070;
extern M2C_UNK func_020107cc;

void func_0201072c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02006f08();
    if (data_0207cc48 == NULL) {
        data_0207cc48 = arg0;
        func_020107b8(arg0 + 0xC4);
        func_020107b8(&data_0207cc4c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02004eb4(arg0, &func_020107cc, arg0, &data_0207d070, 0x400, 0x14);
        func_02005168(arg0);
    }
    func_02006f1c(temp_r4);
}
