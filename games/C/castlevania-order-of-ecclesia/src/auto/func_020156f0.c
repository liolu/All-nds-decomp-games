#include "m2c.h"

M2C_UNK func_0200626c(); /* extern */
M2C_UNK func_02006608();                      /* extern */
s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
M2C_UNK func_0201577c();                   /* extern */
extern void *data_020ff2c8;
extern M2C_UNK data_020ff2cc;
extern M2C_UNK data_020ff6f0;
extern M2C_UNK func_02015790;

void func_020156f0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02007dd0();
    if (data_020ff2c8 == NULL) {
        data_020ff2c8 = arg0;
        func_0201577c(arg0 + 0xC4);
        func_0201577c(&data_020ff2cc);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0200626c(arg0, &func_02015790, arg0, &data_020ff6f0, 0x400, 0x14);
        func_02006608(arg0);
    }
    func_02007de4(temp_r4);
}
