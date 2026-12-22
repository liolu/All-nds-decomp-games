/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02059d60();                             /* extern */
s32 func_02059d9c();                             /* extern */
void *func_0205da50();     /* extern */
M2C_UNK func_020bc0f0();                 /* extern */
M2C_UNK func_020bc1b8();   /* extern */
void *func_020bc228();                              /* extern */
extern M2C_UNK data_020e5f68;
extern void *data_02101fa4;

void *func_02017580(void *arg0, s8 arg1) {
    s32 temp_r5;
    void *var_r0;

    M2C_FIELD(arg0, s16 *, 4) = 1;
    temp_r5                   = (arg1 * 6) + (s32) &data_020e5f68;
    M2C_FIELD(arg0, s8 *, 6)  = arg1;
    M2C_FIELD(arg0, s8 *, 7)  = 0;
    M2C_FIELD(arg0, s8 *, 8)  = 0;
    var_r0                    = func_0205da50(0x3A0, 3, 4);
    if (var_r0 != NULL) {
        var_r0 = func_020bc228();
    }
    M2C_FIELD(arg0, void **, 0) = var_r0;
    func_020bc0f0(M2C_FIELD(arg0, void **, 0), func_02059d60(M2C_FIELD(temp_r5, u16 *, 2)));
    func_020bc1b8(M2C_FIELD(arg0, void **, 0), M2C_FIELD(temp_r5, u16 *, 4), func_02059d9c(M2C_FIELD(temp_r5, u16 *, 4)), 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s8 *, 0x39C) = 0;
    M2C_FIELD(data_02101fa4, M2C_UNK(**)(void **, void *), 8)(&data_02101fa4, arg0);
    return arg0;
}
