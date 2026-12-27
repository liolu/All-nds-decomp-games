#include "m2c.h"

M2C_UNK func_02047668();                     /* extern */
extern s32 data_02115210;

void func_020a6128(void *arg0) {
    s32 var_r2;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0xE);
    var_r2  = 0x7FFFFFFF;
    switch (temp_r1) {                              /* irregular */
        case 8:
            var_r2 = 0x10;
            break;
        case 4:
            var_r2 = 0x15;
            break;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x31) < var_r2) {
        return;
    }
    func_02047668(data_02115210 + 0xA6FC, M2C_FIELD(arg0, u8 *, 0));
}
