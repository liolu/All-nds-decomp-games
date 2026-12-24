#include "m2c.h"

s32 func_0205c408();
void func_02099abc();
void func_0207fb54();
void func_0209b054();
void func_0209aff8();
s32 func_0205c4c4();
void func_02099740();
void func_0205c29c();
extern M2C_UNK data_0210f1ac;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111958;

void func_020569fc(void) {
    s32 var_r0;
    s32 temp_r4;

    var_r0 = func_0205c408((s32) (u16) ((M2C_FIELD(&data_0210f1ac, u8 *, 0x11) * 6) + M2C_FIELD(&data_0210f1ac, s8 *, 0x12)));
    if (var_r0 == -1) {
        var_r0 = 0;
    }
    temp_r4 = (u16) var_r0;
    func_02099abc();
    func_0207fb54();
    func_0209b054(0);
    func_0209aff8();
    M2C_FIELD(&data_02111958, s32 *, 0x40) = func_0205c4c4(temp_r4);
    func_02099740(1);
    func_0205c29c(temp_r4);
    M2C_FIELD(&data_0210f388, u8 *, 1) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 1) + 1);
}
