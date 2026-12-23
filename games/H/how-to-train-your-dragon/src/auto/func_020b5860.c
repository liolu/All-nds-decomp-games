/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f210();                   /* extern */
M2C_UNK func_020b4ae4();                 /* extern */
M2C_UNK func_020b4b34();                 /* extern */
M2C_UNK func_020b4b4c();                 /* extern */
s32 func_020d2134();                       /* extern */
extern M2C_UNK data_020fb150;
extern M2C_UNK data_020fb338;
extern M2C_UNK func_020b58ec;

s32 func_020b5860(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x2F00) = 0x13;
    M2C_FIELD(arg0, s32 *, 0xCB0)  = 0;
    temp_r0                        = func_020d2134(&func_020b58ec);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x2F08) != 0) {
                func_020b4ae4(arg0, 1);
            }
            return 1;
        case 2:
            func_020b4b4c(arg0, 0x14);
            if (M2C_FIELD(arg0, s32 *, 0xCB0) == 0) {
                if (M2C_FIELD(arg0, s32 *, 0x2F08) != 0) {
                    func_020b4ae4(arg0, 1);
                }
                return 1;
            }
            func_0202f210(&data_020fb150);
            return 0;
        default:
            func_0202f210(&data_020fb338);
            func_020b4b34(arg0, temp_r0);
            return 0;
    }
}
