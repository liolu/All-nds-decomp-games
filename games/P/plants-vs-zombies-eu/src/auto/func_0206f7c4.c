/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02050090();     /* extern */
M2C_UNK func_02050650(); /* extern */
s32 func_02055d08();                          /* extern */
s32 func_0206eb38();                          /* extern */
M2C_UNK func_0206eef8();                 /* extern */
s32 func_0206ef18();                     /* extern */
M2C_UNK func_0206f750();                         /* extern */
M2C_UNK func_0206f918();                      /* extern */
M2C_UNK func_020b6a9c();                    /* extern */
s32 func_020b8888();                             /* extern */
M2C_UNK func_020cb300();                            /* extern */
M2C_UNK func_020cb474();            /* extern */
extern M2C_UNK data_020e73f8;
extern M2C_UNK data_020e7404;
extern s32 data_02109edc;
extern s32 data_02109f0c;

void func_0206f7c4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x720) != 0) {
        func_020cb300();
        M2C_FIELD(arg0, u8 *, 0x720) = 0U;
    }
    temp_r0 = func_0206ef18(arg0, M2C_FIELD(arg0, s32 *, 0x69C));
    if (temp_r0 == 0) {
        return;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x6A0) - 5) <= 1U) {
        func_0206eef8(arg0, M2C_FIELD(arg0, s32 *, 0x69C));
    }
    if ((func_0206eb38(arg0) == 0) || (func_02055d08(arg0) == 0)) {
        func_02050650(temp_r0, &data_020e73f8, 3, 0x14, 0x41C00000);
        func_02050090(temp_r0, &data_020e7404, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x6A0) = 2;
    M2C_FIELD(arg0, s32 *, 0x6AC) = -1;
    func_0206f750(M2C_FIELD(arg0, s32 *, 0x6B0));
    func_0206f918(arg0);
    if (func_020b8888(data_02109f0c) != 3) {
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x658);
    if ((temp_r0_2 != 0x2B) && (temp_r0_2 != 0x37)) {
        func_020cb474(0, 0);
        func_020b6a9c(data_02109edc, M2C_FIELD(M2C_FIELD(arg0, void **, 0x5FC), s32 *, 0x5AE8));
    }
}
