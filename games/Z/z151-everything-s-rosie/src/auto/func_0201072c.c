/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004eb4(); /* extern */
M2C_UNK func_02005168();                      /* extern */
s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */
M2C_UNK func_020107b8();                   /* extern */
extern void *data_020796c8;
extern M2C_UNK data_020796cc;
extern M2C_UNK data_02079af0;
extern M2C_UNK func_020107cc;

void func_0201072c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02006f08();
    if (data_020796c8 == NULL) {
        data_020796c8 = arg0;
        func_020107b8(arg0 + 0xC4);
        func_020107b8(&data_020796cc);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02004eb4(arg0, &func_020107cc, arg0, &data_02079af0, 0x400, 0x14);
        func_02005168(arg0);
    }
    func_02006f1c(temp_r4);
}
