#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
s32 func_ov123_020c80f4();                          /* extern */
M2C_UNK func_ov123_020c8114();                      /* extern */
M2C_UNK func_ov123_020c8574(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov123_020ca0fc(s32);                       /* extern */
s32 func_ov123_020ca1fc();                          /* extern */
extern void *data_ov123_020dfc50;

void func_ov123_020c777c(s32 *arg0) {
    s32 temp_r0;

    if (*arg0 == 0) {
        if (func_ov123_020ca1fc() == 0) {
            return;
        }
        func_0200ef44(data_ov123_020dfc50 + 0xE0C);
        temp_r0 = func_ov123_020ca0fc(M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE2C));
        *arg0   = temp_r0;
        if (temp_r0 != 0) {
            func_ov123_020c8114();
        } else {
            func_ov123_020c8574(6, -0x14);
            M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE24) = 1;
            M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE28) = 0;
            M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE2C) = 0;
        }
        func_0200eed4(data_ov123_020dfc50 + 0xE0C);
        return;
    }
    if (func_ov123_020c80f4() == 0) {
        return;
    }
    func_ov123_020c8114();
}
