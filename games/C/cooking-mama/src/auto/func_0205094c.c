/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_0203773c();
void func_02038384();
extern void *data_021108b8;
extern M2C_UNK data_021108c4;
extern M2C_UNK func_02050918;

void func_0205094c(void) {
    void *temp_r0;
    u32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r3;
    M2C_UNK *var_r2;

    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 0x2C);
    temp_r1   = M2C_FIELD(temp_r0, s32 *, 0x30);
    if (temp_r1 == temp_r0_2) {
        if ((s32) (M2C_FIELD(data_021108b8, u8 *, 1) - 1) <= (s32) M2C_FIELD(data_021108b8, u8 *, 0)) {
            M2C_FIELD(data_021108b8, s16 *, 4) = 2;
        }
        var_r0 = 0;
    } else if (temp_r1 >= (s32) ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1)) {
        var_r0                             = 1;
        M2C_FIELD(data_021108b8, s16 *, 4) = 1;
    } else {
        var_r0                             = 2;
        M2C_FIELD(data_021108b8, s16 *, 4) = 1;
    }
    func_0203773c(var_r0);
    var_r3 = 0;
    if ((s32) M2C_FIELD(temp_r0, u32 *, 0x2C) > 0) {
        var_r2 = &data_021108c4;
        do {
            var_r3 += 1;
            if (!(M2C_FIELD(var_r2, s32 *, 0x10) & 1)) {
                M2C_FIELD(M2C_FIELD(var_r2, void **, 0), s16 *, 0x1A) = 0x1F;
            }
            var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 0x14);
        } while (var_r3 < (s32) M2C_FIELD(temp_r0, u32 *, 0x2C));
    }
    func_02038384(0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02050918;
}
