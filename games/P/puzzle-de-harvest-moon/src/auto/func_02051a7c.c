#include "m2c.h"

M2C_UNK func_02042220(); /* extern */
M2C_UNK func_020424e4();                      /* extern */
s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
M2C_UNK func_02051b08();                   /* extern */
extern void *data_0207fb48;
extern M2C_UNK data_0207fb4c;
extern M2C_UNK data_0207ff70;
extern M2C_UNK func_02051b1c;

void func_02051a7c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02043588();
    if (data_0207fb48 == NULL) {
        data_0207fb48 = arg0;
        func_02051b08(arg0 + 0xC4);
        func_02051b08(&data_0207fb4c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02042220(arg0, &func_02051b1c, arg0, &data_0207ff70, 0x400, 0x14);
        func_020424e4(arg0);
    }
    func_0204359c(temp_r4);
}
