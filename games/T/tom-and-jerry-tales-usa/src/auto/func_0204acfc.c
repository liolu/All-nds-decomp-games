#include "engine.h"
#include "m2c.h"

M2C_UNK func_02048650(M2C_UNK);
void func_0204ad7c(M2C_UNK, M2C_UNK);
void func_0204adf0(M2C_UNK);
void func_0204ae00(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204ae38(M2C_UNK);
void func_0204ae48(M2C_UNK, M2C_UNK);
void func_0204ae70(void);
void func_0204ae74(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204ae90(void);

void func_0204acfc(s32 arg0, s32 arg1) {
    if (func_02048650(arg1) == 0) {
        M2C_FIELD(arg0, void (**)(s32, s32), 0x160)           = func_0204ad7c;
        M2C_FIELD(arg0, void (**)(s32), 0x164)                = func_0204adf0;
        M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x168) = func_0204ae00;
        M2C_FIELD(arg0, void (**)(s32), 0x16C)                = func_0204ae38;
        return;
    }
    M2C_FIELD(arg0, void (**)(s32, s32), 0x160)           = func_0204ae48;
    M2C_FIELD(arg0, void (**)(s32), 0x164)                = (void (*)(s32)) func_0204ae70;
    M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x168) = func_0204ae74;
    M2C_FIELD(arg0, void (**)(s32), 0x16C)                = (void (*)(s32)) func_0204ae90;
}
