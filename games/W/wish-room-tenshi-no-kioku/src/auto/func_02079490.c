#include "m2c.h"

M2C_UNK func_02079350();    /* extern */
s32 func_0207a840();                          /* extern */
M2C_UNK func_0207ab20();         /* extern */
M2C_UNK func_0207f218();                      /* extern */
M2C_UNK func_0207f37c();             /* extern */

void func_02079490(void *arg0) {
    s16 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x1A) = (s16) (M2C_FIELD(arg0, s16 *, 0x1A) - 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1A) <= 0) {
        M2C_FIELD(arg0, s16 *, 0x1A) = 0;
        M2C_FIELD(arg0, s16 *, 0x1C) = -1;
    }
    if (((s32) M2C_FIELD(arg0, s16 *, 0x1A) > 0) && (M2C_FIELD(arg0, s16 *, 0x1C) == 0)) {
        func_02079350(arg0, 0, 2);
    } else {
        func_02079350(arg0, 0, 0);
    }
    if (((s32) M2C_FIELD(arg0, s16 *, 0x1A) > 0) && (M2C_FIELD(arg0, s16 *, 0x1C) == 1)) {
        func_02079350(arg0, 1, 2);
    } else {
        func_02079350(arg0, 1, 0);
    }
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x5B0);
    if (temp_r2 != -1) {
        M2C_FIELD(arg0, s16 *, 0x5B0) = (s16) (temp_r2 + 1);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x5B0) > 0x1E) {
            func_0207ab20(arg0, M2C_FIELD(arg0, u8 *, 0x5B2), 0);
            M2C_FIELD(arg0, u8 *, 0x5B2)  = 0U;
            M2C_FIELD(arg0, s16 *, 0x5B0) = -1;
        }
    }
    if (func_0207a840(arg0) == 0) {
        return;
    }
    func_0207f37c(arg0 + 0x88, 0);
    func_0207f218(arg0 + 0x88);
    func_0207f37c(arg0 + 0x158, 0);
    func_0207f218(arg0 + 0x158);
    func_0207f37c(arg0 + 0x20, 0);
    func_0207f37c(arg0 + 0x1C0, 0);
    M2C_FIELD(arg0, s8 *, 0x568) = 0;
}
