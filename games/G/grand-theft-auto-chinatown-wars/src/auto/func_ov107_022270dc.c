/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov107_02226ca0();         /* extern */
M2C_UNK func_ov107_02226f5c();                      /* extern */
M2C_UNK func_ov107_02226fbc();        /* extern */
M2C_UNK func_ov107_02227044();                   /* extern */
s32 func_ov107_02227054();                  /* extern */
s32 func_ov107_0222709c();                       /* extern */
s32 func_ov107_02227160();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov107_022270dc(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    func_020b400c(sp0, &data_021ec67c);
    func_ov107_02226fbc(arg0 + 0x204, sp0);
    func_020a2660(sp0);
    var_r5 = 0;
    if (func_ov107_0222709c(arg0 + 0x1C) > 0) {
        temp_r4 = arg0 + 0x1C;
        do {
            if (func_ov107_02227160(func_ov107_02227054(temp_r4, var_r5) + 0x1C) == 0) {
                func_ov107_02226ca0(func_ov107_02227054(temp_r4, var_r5) + 0x1C, arg0 + 0x204, 0x41);
            }
            func_ov107_02227054(temp_r4, var_r5);
            func_ov107_02226f5c();
            var_r5 += 1;
        } while (var_r5 < func_ov107_0222709c(temp_r4));
    }
    func_ov107_02227044(arg0 + 0x204);
}
