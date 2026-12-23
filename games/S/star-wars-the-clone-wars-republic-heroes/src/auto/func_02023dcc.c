/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022734();                      /* extern */
M2C_UNK func_02023ee8();               /* extern */
M2C_UNK func_02023fe0();               /* extern */
M2C_UNK func_02024040();               /* extern */
void *func_0206ab28();                           /* extern */
void *func_02080d9c();                   /* extern */

void *func_02023dcc(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r6;
    void **temp_r1;
    void *var_r0;

    sp0                         = arg3;
    M2C_FIELD(arg0, void **, 0) = arg1;
    func_02022734(arg0 + 4);
    func_02022734(arg0 + 0x24);
    func_02022734(arg0 + 0x44);
    func_02080d9c(arg0 + 0x64, M2C_FIELD(arg1, s32 *, 0x590));
    func_02080d9c(arg0 + 0x7C, M2C_FIELD(arg1, s32 *, 0x594));
    var_r6                       = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = arg4;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg2;
    M2C_FIELD(arg0, s32 *, 0xA0) = sp0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    var_r4                       = 0;
    do {
        var_r0 = func_0206ab28(0x18);
        if (var_r0 != NULL) {
            var_r0 = func_02080d9c(var_r0, M2C_FIELD((M2C_FIELD(arg0, void **, 0) + var_r4), s32 *, 0x5A4));
        }
        temp_r1 = arg0 + var_r4 + 0xAC;
        var_r6 += 1;
        var_r4 += 4;
        *temp_r1 = var_r0;
    } while (var_r6 < 5);
    func_02023ee8(arg0, &arg5);
    sp8 = arg5 + M2C_FIELD(arg0, s32 *, 0x94);
    func_02023fe0(arg0, &sp8);
    sp4 = arg5 + M2C_FIELD(arg0, s32 *, 0x94);
    func_02024040(arg0, &sp4);
    return arg0;
}
