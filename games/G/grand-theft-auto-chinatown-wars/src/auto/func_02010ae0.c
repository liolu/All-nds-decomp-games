/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201298c();
void func_02016bdc();
s32 func_02052f40();
void func_02010c4c();
void func_02012508();
void func_0201250c();
void func_0201251c();
void func_02011ce8();
void func_02011aec();
void func_02011c20();
void func_02012704();
void func_02014888();
void func_02012cf4();
void func_02016958();
void func_02010ca0();
void func_02011588();
void func_020151c8();
extern M2C_UNK data_021e1a3c;

void func_02010ae0(s32 arg0) {
    s16 temp_r1_5;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;
    s8 temp_r1;
    s8 temp_r1_3;
    s8 temp_r1_4;
    u8 temp_r1_2;

    func_0201298c(arg0);
    M2C_FIELD(arg0, s32 *, 0x2A60) = (s32) M2C_FIELD(arg0, s32 *, 0x2A58);
    M2C_FIELD(arg0, u8 *, 0x2A64)  = (u8) M2C_FIELD(arg0, u8 *, 0x2A5C);
    M2C_FIELD(arg0, s32 *, 0x2A58) = 0;
    M2C_FIELD(arg0, u8 *, 0x2A5C)  = 0U;
    func_02016bdc(arg0 + 0x2AD8);
    var_r6 = 1;
    var_r4 = 0;
    if (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) {
        temp_r0 = func_02052f40((s32) &data_021e1a3c);
        if ((temp_r0 < 0x32) && (temp_r0 != 0x31) && (temp_r0 != 0x10) && (temp_r0 != 0x11)) {
            if (temp_r0 == 0x2D) {
                var_r4 = 1;
            }
            var_r6 = 0;
        }
    }
    func_02010c4c(arg0);
    if (var_r6 == 0) {
        func_02012508(arg0, 1);
        if (var_r4 == 0) {
            func_0201250c(arg0, 1);
        }
        func_0201251c(arg0, 1);
    } else {
        func_02012508(arg0, 0);
        if (var_r4 == 0) {
            func_0201250c(arg0, 0);
        }
        func_0201251c(arg0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x29AC) != 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x29B0) != 0) && (M2C_FIELD(arg0, s32 *, 0x29B4) == 0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            func_02011ce8(arg0);
            func_02011aec(arg0);
            func_02011c20(arg0);
            func_02012704(arg0);
            func_02014888(arg0 + 0x2954);
            func_02012cf4(arg0 + 0x28F0);
            func_02016958(arg0 + 0x2A80);
        }
        func_02010ca0(arg0);
    }
    func_02011588(arg0);
    temp_r1 = M2C_FIELD(arg0, s8 *, 0x2C69);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s8 *, 0x2C69) = (s8) (temp_r1 - 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x2C6D);
    if (temp_r1_2 != 0) {
        M2C_FIELD(arg0, u8 *, 0x2C6D) = (u8) (temp_r1_2 - 1);
    }
    temp_r1_3 = M2C_FIELD(arg0, s8 *, 0x2C88);
    if ((s32) temp_r1_3 > 0) {
        M2C_FIELD(arg0, s8 *, 0x2C88) = (s8) (temp_r1_3 - 2);
    }
    temp_r1_4 = M2C_FIELD(arg0, s8 *, 0x2C8C);
    if ((s32) temp_r1_4 > 0) {
        M2C_FIELD(arg0, s8 *, 0x2C8C) = (s8) (temp_r1_4 - 2);
    }
    temp_r1_5 = M2C_FIELD(arg0, s16 *, 0x2C8A);
    if ((s32) temp_r1_5 > 0) {
        M2C_FIELD(arg0, s16 *, 0x2C8A) = (s16) (temp_r1_5 - 2);
    }
    func_020151c8(arg0 + 0x29D8);
}
