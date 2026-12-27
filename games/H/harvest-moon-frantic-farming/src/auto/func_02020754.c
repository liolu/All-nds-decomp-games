#include "m2c.h"

M2C_UNK func_020207e0();                   /* extern */
M2C_UNK func_0202b91c(); /* extern */
M2C_UNK func_0202bbe0();                      /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
extern void *data_020fafa8;
extern M2C_UNK data_020fafac;
extern M2C_UNK data_020fb3d0;
extern M2C_UNK func_020207f4;

void func_02020754(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0202cc6c();
    if (data_020fafa8 == NULL) {
        data_020fafa8 = arg0;
        func_020207e0(arg0 + 0xC4);
        func_020207e0(&data_020fafac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0202b91c(arg0, &func_020207f4, arg0, &data_020fb3d0, 0x400, 0x14);
        func_0202bbe0(arg0);
    }
    func_0202cc80(temp_r4);
}
