/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_0204e330(...);
void func_0207d448(...);
void func_0207d714(...);
void func_0207d7a8(...);
void func_0207f318(...);
void func_0207ee34(...);
void func_0207f230(...);
void func_0207f1a4(...);
extern M2C_UNK data_020a97e8;
extern M2C_UNK data_ov003_020d8b48;

s32 func_ov003_020cd3a8(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r0_4;
    s32 temp_r0_3;
    s32 temp_r0_2;
    s32 temp_r0;

    temp_r0 = (s32) (func_0204e330(0x10));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov003_020d8b48);
    }
    if (temp_r0 == 0) {
        return (s32) (0);
    }
    temp_r4   = (s32) (arg1 * 2);
    temp_r0_2 = (s32) (func_0204e330(0x28));
    if (temp_r0_2 != 0) {
        func_0207d448(temp_r0_2);
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = (M2C_UNK *) (&data_020a97e8);
    }
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (temp_r0_2);
    func_0207d714(arg0, temp_r0_2);
    func_0207d7a8(temp_r0_2, 1, 9, temp_r4 + 4, 2, 2, 0);
    M2C_FIELD(temp_r0_2, s8 *, 0x1C) = (s8) (0);
    M2C_FIELD(temp_r0_2, s8 *, 0x1A) = (s8) (1);
    temp_r0_3                        = (s32) (func_0204e330(0x4C));
    if (temp_r0_3 != 0) {
        func_0207f318(temp_r0_3);
    }
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (temp_r0_3);
    func_0207d714(arg0, temp_r0_3);
    func_0207ee34(temp_r0_3, 0xC, temp_r4 + 4, 0xC, 2);
    M2C_FIELD(temp_r0_3, s16 *, 0x3A) = (s16) (0);
    M2C_FIELD(temp_r0_3, s16 *, 0x3C) = (s16) (2);
    M2C_FIELD(temp_r0_3, s8 *, 0x1C)  = (s8) (0);
    M2C_FIELD(temp_r0_3, s8 *, 0x1A)  = (s8) (1);
    temp_r0_4                         = (s32) (func_0204e330(0x50));
    if (temp_r0_4 != 0) {
        func_0207f230(temp_r0_4);
    }
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (temp_r0_4);
    func_0207d714(arg0, temp_r0_4);
    func_0207ee34(temp_r0_4, 0x1B, temp_r4 + 4, 3, 2);
    M2C_FIELD(temp_r0_4, s16 *, 0x3A) = (s16) (0);
    M2C_FIELD(temp_r0_4, s16 *, 0x3C) = (s16) (2);
    func_0207f1a4(temp_r0_4, 2);
    M2C_FIELD(temp_r0_4, s8 *, 0x1C) = (s8) (0);
    M2C_FIELD(temp_r0_4, s8 *, 0x1A) = (s8) (1);
    return (s32) (temp_r0);
}
}
