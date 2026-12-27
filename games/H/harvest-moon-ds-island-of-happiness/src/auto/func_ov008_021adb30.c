#include "m2c.h"

M2C_UNK func_0201a91c();                         /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_ov008_021aa2d8();                      /* extern */
M2C_UNK func_ov008_021aa3b0();                      /* extern */
M2C_UNK func_ov008_021aa548();                      /* extern */
M2C_UNK func_ov008_021aa584();                      /* extern */
M2C_UNK func_ov008_021ac308();          /* extern */
M2C_UNK func_ov008_021ae250();                /* extern */
M2C_UNK func_ov008_021ae268();                /* extern */

s32 func_ov008_021adb30(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    var_r1  = 1;
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0x73);
    if ((temp_r0 != 0) && (temp_r0 != 4)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_0201a91c(M2C_FIELD(temp_r4, s32 *, 0x68) + 0x20);
        func_ov008_021aa548();
        func_ov008_021aa584();
        func_ov008_021aa3b0();
    }
    func_ov008_021aa2d8();
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0x73) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x68);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x64);
    }
    func_ov008_021ac308(var_r0, 0);
    temp_r5 = func_0201c04c();
    func_ov008_021ae268(temp_r4);
    func_ov008_021ae250(temp_r4);
    func_0201c060(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) | 0x20);
    return 0;
}
