#include "m2c.h"

void func_02024268();
void __cxa_vec_delete2();
void _ZN12Cls_01ff85fcD1Ev();
void _ZN12Cls_020242d0D1Ev();
void func_02024128();
void _ZN12Mem_02024218dlEPv();
extern M2C_UNK data_02093398;
extern M2C_UNK _ZN12Cls_020242d0daEPv;
extern M2C_UNK func_02027410;

s32 func_02024ff8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void **temp_r0_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093398;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r0 != 0) {
        func_02024268(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0_2 != 0) {
        __cxa_vec_delete2(temp_r0_2, 8, 8, &func_02027410, &_ZN12Cls_020242d0daEPv);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x70);
    if (temp_r0_3 != 0) {
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, M2C_UNK (**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x70) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    _ZN12Cls_01ff85fcD1Ev(arg0 + 0x60);
    _ZN12Cls_020242d0D1Ev(arg0 + 0x1C);
    func_02024128(arg0);
    _ZN12Mem_02024218dlEPv(arg0);
    return arg0;
}
