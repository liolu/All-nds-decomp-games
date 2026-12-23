/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02033c40(void *arg0) {
    u32 temp_r1;
    void *var_r1;

    M2C_FIELD(arg0, s32 *, 0x190) = 0x20BDF573;
    var_r1                        = M2C_FIELD(arg0, void **, 0x28);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    temp_r1 = M2C_FIELD(var_r1, u32 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0xC2337C27:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x65BC755B;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0x7000228A;
            return;
        case 0x693BD1D8:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x936DF809;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0xF593C3DF;
            return;
        case 0x2F886F56:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x769CDD48;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0xF4AD43FC;
            return;
        case 0x8CFA350:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0xD25E3534;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0xADBABC03;
            return;
        case 0xB43B6517:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0xED2FD709;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0xF5ED81F0;
            return;
        case 0x892D2FCB:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x737B061A;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0x71CD94FF;
            return;
        case 0x9AB25393:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x3D3D5AEF;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0xBC54D430;
            return;
        case 0x2335ABFD:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x7A2119E3;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0xB5A58458;
            return;
        default:
            M2C_FIELD(arg0, s32 *, 0x2B8) = 0x65BC755B;
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0x7000228A;
            return;
    }
}
