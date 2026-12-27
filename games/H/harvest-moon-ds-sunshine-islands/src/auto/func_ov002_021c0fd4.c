#include "m2c.h"

M2C_UNK func_0207f74c();                /* extern */
M2C_UNK func_ov002_021b7f9c();                      /* extern */
s32 func_ov002_021c1b50();               /* extern */
s32 func_ov002_021c31a8();                       /* extern */
extern s32 data_020f57c0;

void func_ov002_021c0fd4(void *arg0) {
    M2C_UNK var_r4;
    s32 temp_r0;

    var_r4 = -1;
    if (M2C_FIELD(arg0, s8 *, 0x70) != -1) {
        func_ov002_021b7f9c();
        return;
    }
    temp_r0 = func_ov002_021c1b50(arg0, func_ov002_021c31a8(M2C_FIELD(arg0, s32 *, 0x68)));
    switch (temp_r0) {                              /* irregular */
        case 0x17B:
            var_r4 = 2;
            break;
        case 0x179:
            var_r4 = 0;
            break;
        case 0x17A:
            var_r4 = 1;
            break;
    }
    func_0207f74c(data_020f57c0, var_r4);
}
