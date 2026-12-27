#include "m2c.h"

M2C_UNK func_020b94fc();                   /* extern */
M2C_UNK func_020c50d0(); /* extern */
M2C_UNK func_020c546c();                      /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
extern void *data_02273ca8;
extern M2C_UNK data_02273cac;
extern M2C_UNK data_022740d0;
extern M2C_UNK func_020b9510;

void func_020b9470(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020c6aa8();
    if (data_02273ca8 == NULL) {
        data_02273ca8 = arg0;
        func_020b94fc(arg0 + 0xC4);
        func_020b94fc(&data_02273cac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_020c50d0(arg0, &func_020b9510, arg0, &data_022740d0, 0x400, 0x14);
        func_020c546c(arg0);
    }
    func_020c6abc(temp_r4);
}
