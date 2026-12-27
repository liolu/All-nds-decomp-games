#include "m2c.h"

M2C_UNK func_020330e0();                     /* extern */
extern s32 data_020f57c0;

void func_020610e0(void *arg0) {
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
    func_020330e0(data_020f57c0 + 0xE148, M2C_FIELD(arg0, u8 *, 0));
}
