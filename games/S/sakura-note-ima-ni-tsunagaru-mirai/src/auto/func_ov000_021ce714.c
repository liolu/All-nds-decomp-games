#include "m2c.h"

void func_ov000_021c2e70();
void func_0206221c();
void func_ov000_021c2c3c();
void _ZdlPv();
extern M2C_UNK data_ov000_021d5c20;

void *func_ov000_021ce714(void *arg0) {
    s32 temp_r1;
    u16 var_r0;
    u16 var_r5;
    void **temp_r0;
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021d5c20;
    var_r0 = 0;
    do {
        temp_r2 = arg0 + (var_r0 * 4);
        temp_r1 = M2C_FIELD(M2C_FIELD(temp_r2, void **, 0xBD0), s32 *, 0x398);
        var_r0 += 1;
        M2C_FIELD(temp_r2, s32 *, 0xBD4) = temp_r1;
    } while ((u32) var_r0 < 5U);
    var_r5 = 0;
    do {
        M2C_FIELD(*M2C_FIELD((arg0 + (var_r5 * 4)), void ***, 0xBD0), M2C_UNK (**)(), 0x44)(M2C_FIELD((arg0 + (var_r5 * 4)), void ***, 0xBD0));
        var_r5 += 1;
    } while ((s32) var_r5 < 6);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x9AC);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
    }
    func_ov000_021c2e70(arg0);
    func_0206221c(arg0, 0);
    func_ov000_021c2c3c(arg0);
    _ZdlPv(arg0);
    return arg0;
}
