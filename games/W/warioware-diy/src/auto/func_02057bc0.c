#include "m2c.h"

M2C_UNK func_02050014();                         /* extern */
M2C_UNK func_02050028();                /* extern */
M2C_UNK func_0205122c();                         /* extern */
M2C_UNK func_02056ee4();                      /* extern */
M2C_UNK func_02057564();                            /* extern */
M2C_UNK func_02057568();                            /* extern */
s32 func_0205a618();                                /* extern */
M2C_UNK func_0205a620();                         /* extern */
M2C_UNK func_0205ada4();                      /* extern */
extern M2C_UNK data_021ccd6c;

s32 func_02057bc0(void *arg0) {
    M2C_UNK (*temp_r2)(void *, void *);
    s32 temp_r0;
    s32 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 < 0) {
        return 0;
    }
    if (temp_r1 >= (s32) M2C_FIELD(&data_021ccd6c, s32 *, 0)) {
        return 0;
    }
    func_02057564();
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x14));
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x18));
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x24));
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x2C));
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x12C));
    func_0205122c(M2C_FIELD(arg0, s32 *, 0x188));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != -1) {
        func_02050028(temp_r0, 2);
        func_02050014(M2C_FIELD(arg0, s32 *, 0x4C));
    }
    func_02056ee4(arg0 + 0x54);
    func_02056ee4(arg0 + 0x78);
    func_02056ee4(arg0 + 0x9C);
    func_02056ee4(arg0 + 0xC0);
    func_02056ee4(arg0 + 0xE4);
    if (M2C_FIELD(arg0, s32 *, 0x164) != 0) {
        func_0205ada4(arg0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x160) != 0) && (func_0205a618() != 0)) {
        func_0205a620(M2C_FIELD(arg0, s32 *, 0x160));
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x198) != 0) {
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *), 0x1A4);
        if (temp_r2 != NULL) {
            temp_r2(arg0, arg0 + 0x190);
        }
        M2C_FIELD(arg0, s32 *, 0x198) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0)           = 0;
    M2C_FIELD(&data_021ccd6c, s32 *, 4) = (s32) (M2C_FIELD(&data_021ccd6c, s32 *, 4) - 1);
    func_02057568();
    return 1;
}
