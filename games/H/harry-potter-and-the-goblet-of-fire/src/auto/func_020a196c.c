/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202d298();              /* extern */
M2C_UNK func_0203a604();        /* extern */
M2C_UNK func_0203a674();                   /* extern */
s32 func_0203b284();                       /* extern */
M2C_UNK func_0209b320();                            /* extern */
extern M2C_UNK data_020d5c24;
extern M2C_UNK data_020d5c34;

void func_020a196c(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r4;

    if (arg1 == 5) {
        func_0203a604(&sp0, &data_020d5c24);
        temp_r4 = func_0203b284(&sp0);
        func_0203a674(&sp0);
        func_0202d298(temp_r4, &data_020d5c34);
        return;
    }
    func_0209b320();
}
