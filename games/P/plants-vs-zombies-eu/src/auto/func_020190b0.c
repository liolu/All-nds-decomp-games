/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004848(); /* extern */
M2C_UNK func_02004b4c();                      /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
M2C_UNK func_0201913c();                   /* extern */
extern void *data_02101fa8;
extern M2C_UNK data_02101fac;
extern M2C_UNK data_021023d0;
extern M2C_UNK func_02019150;

void func_020190b0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02006660();
    if (data_02101fa8 == NULL) {
        data_02101fa8 = arg0;
        func_0201913c(arg0 + 0xC4);
        func_0201913c(&data_02101fac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02004848(arg0, &func_02019150, arg0, &data_021023d0, 0x400, 0x14);
        func_02004b4c(arg0);
    }
    func_02006674(temp_r4);
}
