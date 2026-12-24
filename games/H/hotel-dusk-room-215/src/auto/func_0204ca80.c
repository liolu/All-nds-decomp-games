#include "m2c.h"

void func_02038cb0();
void func_02058928();
void func_02005f48();
void func_02090ae8();
void func_0208618c();
void func_0205c968();
extern M2C_UNK data_020fd994;

void func_0204ca80(void *arg0) {
    s16 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x162);
    var_r1  = 0;
    if (temp_r0 == 0x1) {
        func_02038cb0(M2C_FIELD(arg0, s32 *, 0x448));
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
        var_r1                        = 1;
    } else if (temp_r0 == 0x2) {
        func_02058928(M2C_FIELD(arg0, s32 *, 0x44C));
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
        var_r1                        = 1;
    } else if (temp_r0 == 0xFF) {
        var_r1 = 1;
    }
    if (var_r1 == 0) {
        return;
    }
    func_02005f48(&data_020fd994, 1);
    M2C_FIELD(arg0, s16 *, 0x162) = 0;
    func_02090ae8(arg0 + 0x8A4, 0);
    func_0208618c(arg0 + 0x1BC, 0, arg0 + 0x41C);
    func_0205c968(arg0 + 0x5A0);
}
