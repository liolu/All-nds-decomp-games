#include "m2c.h"

M2C_UNK func_02047c04();       /* extern */
M2C_UNK func_0205e858();                      /* extern */
M2C_UNK func_0205efec();    /* extern */
M2C_UNK func_02060804();       /* extern */
s32 func_0206087c();                    /* extern */
M2C_UNK func_020a4430();             /* extern */
M2C_UNK func_020a51dc();             /* extern */
M2C_UNK func_020a51ec();             /* extern */
M2C_UNK func_020bb4c4();                /* extern */
extern s32 data_02115208;
extern s32 data_02115210;

void func_020ae298(void *arg0, s32 arg1) {
    void *temp_r0;

    if (func_0206087c(arg0 + 0x9C, 2) == 0) {
        return;
    }
    func_02060804(arg0 + 0x9C, 0, 0);
    temp_r0 = M2C_FIELD(arg0, void **, 0x54);
    if ((M2C_FIELD(temp_r0, u8 *, 0x3F) != 0) && (arg1 == 0)) {
        if (M2C_FIELD(temp_r0, u8 *, 0x38) == 0) {
            func_020a4430(temp_r0, 1);
            func_020a51dc(M2C_FIELD(arg0, void **, 0x54), 2);
            func_02047c04(data_02115210, 0x30C, 5);
            func_0205efec(arg0, 1, 0);
            func_020bb4c4(data_02115208, 1);
        }
        func_0205e858(arg0);
    }
    func_020a51ec(M2C_FIELD(arg0, void **, 0x54), 9);
    M2C_FIELD(arg0, s8 *, 0x12C) = 0;
}
