/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d64();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020be41c(void **);                   /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c0fdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s8 data_ov123_020dfb48;
extern u16 data_ov123_020dfb4c;
extern M2C_UNK func_ov123_020ba488;
extern M2C_UNK func_ov123_020ba600;

void func_ov123_020ba694(void) {
    void *sp4;
    s32 temp_r0;
    s32 var_r3;
    void *var_r2;

    data_ov123_020dfb4c += 1;
    if ((u32) data_ov123_020dfb4c < 0x12CU) {
        return;
    }
    func_ov123_020bf2c8();
    temp_r0 = func_ov123_020be41c(&sp4);
    if (temp_r0 == 0) {
        data_ov123_020dfb48 = 2;
        func_ov123_020c0fdc(0xF, 1, 1, -1, 0);
        func_ov123_020bf32c(0x12);
        func_ov123_020a9d64();
        func_ov123_020ae09c(&func_ov123_020ba488);
        return;
    }
    var_r3 = 0;
    if (temp_r0 > 0) {
        var_r2 = sp4;
    loop_6:
        if (M2C_FIELD(var_r2, u8 *, 0x28) == 2) {
            var_r3 += 1;
            var_r2 += 0x2A;
            if (var_r3 < temp_r0) {
                goto loop_6;
            }
        }
    }
    if (var_r3 == temp_r0) {
        data_ov123_020dfb48 = 3;
        func_ov123_020c0fdc(0xE, 1, 1, -1, 0);
        func_ov123_020bf32c(0x12);
        func_ov123_020a9d64();
        func_ov123_020ae09c(&func_ov123_020ba488);
        return;
    }
    data_ov123_020dfb48 = 1;
    func_ov123_020bf32c(0xF);
    func_ov123_020ae09c(&func_ov123_020ba600);
}
