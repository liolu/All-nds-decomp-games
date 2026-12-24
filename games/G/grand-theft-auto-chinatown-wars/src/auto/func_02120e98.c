/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02121d44();
void func_021111fc();
void func_021115a4();
void func_02111970();
extern void *data_0216f468;
extern M2C_UNK data_0216f46c;

void func_02120e98(void *arg0) {
    s32 temp_r0;
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_0216f468;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        func_02121d44((s32) var_r4, 2);
    }
    temp_r0 = M2C_FIELD(var_r4, s32 *, 0);
    if ((temp_r0 != -1) && (M2C_FIELD(var_r4, s32 *, 0xC4) != 0)) {
        func_021111fc(temp_r0);
    }
    M2C_FIELD(var_r4, s32 *, 0)    = -1;
    M2C_FIELD(var_r4, s32 *, 0xAC) = 0;
    if (M2C_FIELD(var_r4, s32 *, 0xC4) != 0) {
        func_021115a4();
    }
    if (var_r4 != &data_0216f46c) {
        func_02111970((s32) var_r4);
    }
}
