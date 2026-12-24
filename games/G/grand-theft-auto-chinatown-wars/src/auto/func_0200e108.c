/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff95a0();
void func_0200dd48();
extern M2C_UNK data_021726e0;

void func_0200e108(void *arg0) {
    s32 temp_r0;
    u16 temp_r1;
    u32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        temp_r1 = M2C_FIELD(var_r5, u16 *, 0x484);
        if (temp_r1 != 0xFFFF) {
            temp_r0 = *(s32 *) func_01ff95a0((s32) &data_021726e0, (s32) temp_r1);
            if (temp_r0 == 0) {
                M2C_FIELD(var_r5, u16 *, 0x484) = 0xFFFFU;
            } else if (temp_r0 != 0) {
                func_0200dd48(temp_r0);
            }
        }
        var_r4 += 1;
        var_r5 += 2;
    } while (var_r4 < 0x40U);
}
