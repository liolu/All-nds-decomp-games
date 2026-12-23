/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f210();                   /* extern */
M2C_UNK func_020b4ae4();                 /* extern */
M2C_UNK func_020b4b34();                 /* extern */
M2C_UNK func_020b4b4c();                 /* extern */
s32 func_020b5390();                          /* extern */
s32 func_020d26d8();                       /* extern */
extern M2C_UNK data_020fb134;
extern M2C_UNK data_020fb150;
extern M2C_UNK data_020fb16c;
extern M2C_UNK func_020b536c;

s32 func_020b52ec(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x2F00) = 0xD;
    M2C_FIELD(arg0, s32 *, 0xCB0)  = 0;
    func_020b4ae4(arg0, 3);
    temp_r0 = func_020d26d8(&func_020b536c);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return func_020b5390(arg0);
        case 2:
            func_020b4b4c(arg0, 0xE);
            if (M2C_FIELD(arg0, s32 *, 0xCB0) == 0) {
                func_0202f210(&data_020fb134);
                return func_020b5390(arg0);
            }
            func_0202f210(&data_020fb150);
            return 0;
        default:
            func_0202f210(&data_020fb16c);
            func_020b4b34(arg0, temp_r0);
            return 0;
    }
}
