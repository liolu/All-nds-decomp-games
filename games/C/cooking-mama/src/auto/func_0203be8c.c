/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_0203773c();
void func_02038384();
extern void *data_0210d360;
extern M2C_UNK func_0203bf28;

void func_0203be8c(void) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    if (M2C_FIELD(temp_r0, s32 *, 0x24) & 2) {
        var_r0 = 2;
    } else {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x2C);
        temp_r1   = M2C_FIELD(temp_r0, s32 *, 0x30);
        if (temp_r1 >= temp_r0_2) {
            var_r0 = 0;
        } else if (temp_r1 >= (s32) ((s32) (temp_r0_2 + ((u32) temp_r0_2 >> 0x1F)) >> 1)) {
            var_r0 = 1;
        } else {
            var_r0 = 2;
        }
    }
    if (var_r0 == 0) {
        if ((s32) (M2C_FIELD(data_0210d360, u8 *, 1) - 1) <= (s32) M2C_FIELD(data_0210d360, u8 *, 0)) {
            M2C_FIELD(data_0210d360, s16 *, 4) = 2;
        }
    } else {
        M2C_FIELD(data_0210d360, s16 *, 4) = 1;
    }
    func_0203773c(var_r0);
    func_02038384(0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0203bf28;
}
