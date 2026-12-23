/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012eac(); /* extern */
M2C_UNK func_020130b0();                      /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
M2C_UNK func_0201aa3c();                   /* extern */
extern void *data_02136b48;
extern M2C_UNK data_02136b4c;
extern M2C_UNK data_02136f70;
extern M2C_UNK func_0201aa48;

void func_0201a9d8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02014438();
    if (data_02136b48 == NULL) {
        data_02136b48 = arg0;
        func_0201aa3c(arg0 + 0xC4);
        func_0201aa3c(&data_02136b4c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02012eac(arg0, &func_0201aa48, arg0, &data_02136f70, 0x400, 0x14);
        func_020130b0(arg0);
    }
    func_0201444c(temp_r4);
}
