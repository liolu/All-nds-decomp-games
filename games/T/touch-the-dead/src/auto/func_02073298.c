/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206e334();                          /* extern */
M2C_UNK func_0206e5dc();         /* extern */
void *func_0206ef5c();                           /* extern */
s8 func_02072f7c();                           /* extern */
s32 func_02073060();                          /* extern */
s32 func_020730a8();                          /* extern */
M2C_UNK func_020730dc();              /* extern */
M2C_UNK func_02073104();              /* extern */
M2C_UNK func_02073158();              /* extern */
M2C_UNK func_02073180();              /* extern */
M2C_UNK func_020731dc();              /* extern */
extern M2C_UNK data_020ad704;

void *func_02073298(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4                         = func_0206ef5c(M2C_FIELD(arg0, s32 *, 0));
    temp_r0                         = func_020730a8(arg0);
    M2C_FIELD(temp_r4, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x20) = arg1;
    }
    M2C_FIELD(temp_r4, s32 *, 0x3C) = func_02073060(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x44)  = func_02072f7c(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x45)  = func_02072f7c(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x46)  = func_02072f7c(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x47)  = func_02072f7c(arg0);
    func_02073158(arg0, temp_r4);
    func_02073104(arg0, temp_r4);
    func_02073180(arg0, temp_r4);
    func_020731dc(arg0, temp_r4);
    func_020730dc(arg0, temp_r4);
    if (func_0206e334(temp_r4) == 0) {
        func_0206e5dc(M2C_FIELD(arg0, s32 *, 0), &data_020ad704, M2C_FIELD(arg0, s32 *, 0x10));
    }
    return temp_r4;
}
