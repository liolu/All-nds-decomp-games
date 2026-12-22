/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203eb58();       /* extern */
s32 func_0203f368();                  /* extern */
s32 func_02085018();                         /* extern */
s32 func_0209e60c();                      /* extern */
s32 func_ov002_0213a1e4();                    /* extern */
s32 func_ov002_0213a1f4();                    /* extern */

s32 func_0203f74c(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    void *temp_r2;

    if (func_02085018(0x31) == 0) {
        return -1;
    }
    temp_r2 = M2C_FIELD(arg0, void **, 0x48);
    temp_r0 = func_0209e60c(M2C_FIELD(temp_r2, s8 *, 6), M2C_FIELD(temp_r2, s8 *, 7), M2C_FIELD(temp_r2, u8 *, 4));
    if (temp_r0 != M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0)) {
        return temp_r0;
    }
    if ((func_ov002_0213a1e4(arg0) != 0) && (func_ov002_0213a1f4(arg0) != 0)) {
        return temp_r0;
    }
    func_0203eb58(0, &sp4, &sp0);
    if (func_0203f368(arg0, (s8) sp4, (s8) sp0) != 0) {
        return -1;
    }
    return temp_r0;
}
