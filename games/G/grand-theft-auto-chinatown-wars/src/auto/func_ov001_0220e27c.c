/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_022112d4();
s32 func_ov001_022107a8();
void func_ov001_02211f00();
void func_ov001_02211290();
void func_ov001_02204018();
void func_ov001_02206ee4();
extern M2C_UNK data_ov001_0221d8e8;
extern M2C_UNK func_ov001_0220e370;
extern M2C_UNK func_ov001_0220e44c;

void func_ov001_0220e27c(void) {
    M2C_UNK sp4;
    s32 temp_r0;
    s32 var_r2;
    void *var_r3;

    M2C_FIELD(&data_ov001_0221d8e8, u16 *, 2) = (u16) (M2C_FIELD(&data_ov001_0221d8e8, u16 *, 2) + 1);
    if ((u32) M2C_FIELD(&data_ov001_0221d8e8, u16 *, 2) >= 0x12CU) {
        func_ov001_022112d4();
        temp_r0 = func_ov001_022107a8((s32) &sp4);
        if (temp_r0 == 0) {
            M2C_FIELD(&data_ov001_0221d8e8, s8 *, 0) = 2;
            func_ov001_02211f00(0xF, 1, 1, -1, /* extra? */ 0);
            func_ov001_02211290(0x12);
            func_ov001_02204018();
            func_ov001_02206ee4((s32) &func_ov001_0220e44c);
            return;
        }
        var_r2 = 0;
        if (temp_r0 > 0) {
            var_r3 = sp4;
        loop_5:
            if (M2C_FIELD(var_r3, u8 *, 0x28) == 2) {
                var_r2 += 1;
                var_r3 += 0x2A;
                if (var_r2 < temp_r0) {
                    goto loop_5;
                }
            }
        }
        if (var_r2 == temp_r0) {
            M2C_FIELD(&data_ov001_0221d8e8, s8 *, 0) = 3;
            func_ov001_02211f00(0xE, 1, 1, -1, /* extra? */ 0);
            func_ov001_02211290(0x12);
            func_ov001_02204018();
            func_ov001_02206ee4((s32) &func_ov001_0220e44c);
            return;
        }
        M2C_FIELD(&data_ov001_0221d8e8, s8 *, 0) = 1;
        func_ov001_02211290(0xF);
        func_ov001_02206ee4((s32) &func_ov001_0220e370);
    }
}
