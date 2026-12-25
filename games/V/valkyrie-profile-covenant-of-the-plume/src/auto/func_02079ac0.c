/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02077568();
s32 func_0204e330();
void func_02079610();
void func_02079714();
void func_02079818();
void func_020791e4();
extern M2C_UNK data_020a9340;
extern M2C_UNK data_020a9410;

void *func_02079ac0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9410;
    func_02077568(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x37)  = (u8) (M2C_FIELD(arg0, u8 *, 0x37) & ~1);
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    M2C_FIELD(arg0, s8 *, 5)     = 0;
    M2C_FIELD(arg0, s8 *, 6)     = 0;
    M2C_FIELD(arg0, s8 *, 7)     = 0;
    temp_r0                      = func_0204e330(0x30);
    if (temp_r0 != 0) {
        func_02079610(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    temp_r0_2                 = func_0204e330(0x30);
    if (temp_r0_2 != 0) {
        func_02079714(temp_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 8) = temp_r0_2;
    temp_r0_3                 = func_0204e330(0x4C);
    if (temp_r0_3 != 0) {
        func_02079818(temp_r0_3);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_3;
    temp_r0_4                   = func_0204e330(0x30);
    if (temp_r0_4 != 0) {
        func_020791e4(temp_r0_4);
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_020a9340;
        M2C_FIELD(temp_r0_4, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0_4, s32 *, 8)      = 0x73694064;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_4;
    return arg0;
}
