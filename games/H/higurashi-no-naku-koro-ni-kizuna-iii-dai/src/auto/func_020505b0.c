#include "m2c.h"

M2C_UNK func_0204ecac();             /* extern */
s32 func_0204ecdc(); /* extern */
M2C_UNK func_0204ed3c();            /* extern */
M2C_UNK func_02054f78();                         /* extern */
extern s32 data_020e9f4c;
extern s32 data_0210da30;

void func_020505b0(void *arg0) {
    s32 sp10;
    M2C_UNK (*temp_ip)(s32, void *, M2C_UNK, s32, s32, s32, s32, s32);
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        func_0204ed3c(M2C_FIELD(arg0, s32 *, 0), temp_r1, arg0 + 0x20);
        M2C_FIELD(arg0, s32 *, 0xC) = 2;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_0204ecac(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x18), &sp10);
        if (sp10 == 0) {
            M2C_FIELD(arg0, s32 *, 0xC) = 6;
            return;
        }
    }
    temp_ip = M2C_FIELD(arg0, M2C_UNK(**)(s32, void *, M2C_UNK, s32, s32, s32, s32, s32), 0x7C);
    if (temp_ip != NULL) {
        temp_ip(M2C_FIELD(arg0, s32 *, 0x80), arg0, 1, M2C_FIELD(arg0, s32 *, 0x18), 0, 0, 0, 0);
    }
    temp_r0 = func_0204ecdc(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x18), 3, 0, arg0 + 4);
    if ((temp_r0 != 0) || (temp_r1_2 = M2C_FIELD(arg0, s32 *, 4), (temp_r1_2 == 0))) {
        if ((temp_r0 == -2) || (data_0210da30 != 0)) {
            func_02054f78(data_020e9f4c);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 6;
        return;
    }
    func_0204ed3c(M2C_FIELD(arg0, s32 *, 0), temp_r1_2, arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0xC) = 2;
}
