/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c44c4();                   /* extern */
M2C_UNK func_020cdd88(); /* extern */
M2C_UNK func_020cdfbc();                      /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
extern void *data_0210f6c8;
extern M2C_UNK data_0210f6cc;
extern M2C_UNK data_0210faf0;
extern M2C_UNK func_020c44d0;

void func_020c4460(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020cef68();
    if (data_0210f6c8 == NULL) {
        data_0210f6c8 = arg0;
        func_020c44c4(arg0 + 0xC4);
        func_020c44c4(&data_0210f6cc);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_020cdd88(arg0, &func_020c44d0, arg0, &data_0210faf0, 0x400, 0x14);
        func_020cdfbc(arg0);
    }
    func_020cef7c(temp_r4);
}
