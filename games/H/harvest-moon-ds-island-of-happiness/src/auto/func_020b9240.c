#include "m2c.h"

M2C_UNK func_020189ec();           /* extern */
M2C_UNK func_020575c8();                 /* extern */
M2C_UNK func_02057630();                 /* extern */
M2C_UNK func_020577bc();  /* extern */
M2C_UNK func_02057e38();            /* extern */
s32 func_02057f0c();                         /* extern */
s32 func_02058078();                  /* extern */
s32 func_020580ac();                  /* extern */
extern M2C_UNK data_020de668;
extern M2C_UNK data_020de678;
extern M2C_UNK data_020de688;
extern M2C_UNK data_020de698;

void func_020b9240(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r7;
    void *var_r8;
    void *var_r9;

    func_02057e38(2, 0);
    temp_r4 = func_02058078(M2C_FIELD(arg0, s32 *, 0x24), &data_020de668);
    func_020577bc(temp_r4, 2, func_02057f0c(2), 0);
    var_r7 = 0;
    var_r8 = arg0 + 0x2C;
    var_r9 = arg0;
    do {
        func_020575c8(var_r8, func_02058078(M2C_FIELD(arg0, s32 *, 0x24), &data_020de678));
        M2C_FIELD(var_r9, s32 *, 0x58) = func_02057f0c(2);
        if ((var_r7 >= 2) && (var_r7 <= 0xB)) {
            func_02057630(var_r8, 7);
        } else if (var_r7 == 0) {
            func_02057630(var_r8, 0);
        } else if (var_r7 == 1) {
            func_02057630(var_r8, 6);
        } else {
            func_02057630(var_r8, var_r7);
        }
        var_r7 += 1;
        var_r8 += 0x38;
        var_r9 += 0x38;
    } while (var_r7 < 0xC);
    temp_r4_2 = func_02058078(M2C_FIELD(arg0, s32 *, 0x24), &data_020de688);
    func_020189ec(temp_r4_2, 0, func_020580ac(M2C_FIELD(arg0, s32 *, 0x24), &data_020de698));
    M2C_FIELD(arg0, s8 *, 0x2CE) = 0;
    M2C_FIELD(arg0, s8 *, 0x2CF) = 0;
}
