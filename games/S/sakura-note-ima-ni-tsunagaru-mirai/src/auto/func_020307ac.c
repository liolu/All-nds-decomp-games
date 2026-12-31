#include "m2c.h"

void func_01ffebac();
void func_0202d3dc();
void func_0202d0f4();
void _ZdlPv();
extern M2C_UNK data_020936f8;
extern M2C_UNK data_02093a5c;
extern M2C_UNK data_02093a6c;
extern M2C_UNK data_020af480;

void *func_020307ac(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093a5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02093a6c;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r1 != 0) {
        func_01ffebac(&data_020af480, temp_r1);
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020936f8;
    if (M2C_FIELD(arg0, s32 *, 0x30) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0202d3dc(arg0 + 0x20);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 5;
    func_0202d0f4(arg0);
    _ZdlPv(arg0);
    return arg0;
}
