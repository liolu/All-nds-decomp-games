/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b014();
M2C_UNK func_0202bfe4();                /* extern */
extern M2C_UNK data_021105ec;

s32 func_0204f804(void) {
    s32 temp_r1;
    s32 var_r3;
    s32 temp_r0;

    temp_r1 = M2C_FIELD((void *) func_0202f368(), s32 *, 0x24);
    if (!(temp_r1 & 1)) {
        return func_0202b014(M2C_FIELD(&data_021105ec, s32 *, 0x48), 0xE6, 0x1E, 1);
    }
    if (!(temp_r1 & 2)) {
        func_0202bfe4(M2C_FIELD(&data_021105ec, s32 *, 0x48), 8);
        func_0202bfe4(M2C_FIELD(&data_021105ec, s32 *, 0x4C), 8);
        func_0202b014(M2C_FIELD(&data_021105ec, s32 *, 0x48), 0xA0, 0x5F, 1);
        func_0202b014(M2C_FIELD(&data_021105ec, s32 *, 0x4C), 0x5C, 0x91, 1);
        func_0202b014(M2C_FIELD(&data_021105ec, s32 *, 0x50), 0x20, 0x5F, 1);
        return func_0202b014(M2C_FIELD(&data_021105ec, s32 *, 0x54), 0x5C, 0x13, 1);
    }
    if (!(temp_r1 & 4)) {
        for (var_r3 = 2; var_r3 < 4; var_r3 += 1) {
            temp_r0                      = *((M2C_UNK *) ((s8 *) &data_021105ec + ((var_r3 + 0x12) * 4)));
            M2C_FIELD(temp_r0, s16 *, 6) = -0x32;
        }
        func_0202bfe4(M2C_FIELD(&data_021105ec, s32 *, 0x48), 2);
        func_0202bfe4(M2C_FIELD(&data_021105ec, s32 *, 0x4C), 0xA);
        func_0202b014(M2C_FIELD(&data_021105ec, s32 *, 0x48), 0xB4, 0, 1);
        return func_0202b014(M2C_FIELD(&data_021105ec, s32 *, 0x4C), 0x82, 0x3C, 1);
    }
    M2C_FIELD(M2C_FIELD(&data_021105ec, s32 *, 0x4C), s16 *, 6) = -0x32;
    func_0202bfe4(M2C_FIELD(&data_021105ec, s32 *, 0x48), 8);
    return func_0202b014(M2C_FIELD(&data_021105ec, s32 *, 0x48), 0x14, 0xA2, 1);
}
