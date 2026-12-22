#include "m2c.h"

M2C_UNK func_02093140(); /* extern */
M2C_UNK func_020934dc();                      /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
M2C_UNK func_020a6078();                   /* extern */
extern void *data_021dd848;
extern M2C_UNK data_021dd84c;
extern M2C_UNK data_021ddc70;
extern M2C_UNK func_020a608c;

void func_020a5fec(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02094b6c();
    if (data_021dd848 == NULL) {
        data_021dd848 = arg0;
        func_020a6078(arg0 + 0xC4);
        func_020a6078(&data_021dd84c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02093140(arg0, &func_020a608c, arg0, &data_021ddc70, 0x400, 0x14);
        func_020934dc(arg0);
    }
    func_02094b80(temp_r4);
}
