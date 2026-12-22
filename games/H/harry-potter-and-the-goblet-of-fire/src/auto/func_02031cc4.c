/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02030390();                            /* extern */
M2C_UNK func_020303c4();                            /* extern */
M2C_UNK func_020305a0();                            /* extern */
s32 func_0203090c();                                /* extern */
M2C_UNK func_0203aaec();                      /* extern */
extern s8 data_020f44e0;
extern s32 data_020f44ec;
extern u8 data_020f8c68;

void func_02031cc4(void *arg0) {
    if ((data_020f8c68 == 0) && (M2C_FIELD(arg0, u8 *, 0x28) != 0)) {
        func_020305a0();
        do {

        } while (func_0203090c() != 1);
        func_020303c4();
        func_02030390();
        data_020f44ec = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x28) = 0U;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    data_020f44e0               = 0;
    func_0203aaec(arg0);
}
