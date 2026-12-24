/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201c5b8();
void func_0204b100();
void func_0201c640();
void func_0204b50c();
void func_0200eddc();
void func_0204cf18();
void func_0201e218();
void func_0204ce88();
void func_020271a0();
extern M2C_UNK data_0207b8e4;
extern M2C_UNK data_0207f618;
extern M2C_UNK data_0207fd90;
extern M2C_UNK data_0207fda0;

s32 func_02049008(s32 arg0, s32 arg1) {
    void *tmp_1;
    s32 tmp_0;
    s32 sp10[4];
    s32 sp8[2];
    u8 sp4;
    u32 var_ip;
    s32 temp_r3;
    void *temp_r2;
    u32 var_r3;
    void *temp_r2_2;
    u32 var_r3_2;
    void *temp_r2_3;
    u32 var_r6;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r0;

    var_ip = 0;
    while (var_ip < (u32) M2C_FIELD(arg1, u8 *, 0x60)) {
        temp_r3 = M2C_FIELD(arg1, s32 *, 0x5C);
        temp_r2 = *(s32 *) (temp_r3 + (var_ip * 4));
        M2C_FIELD(temp_r2, u16 *, 0x20) &= ~2;
        M2C_FIELD(*(s32 *) (temp_r3 + (var_ip * 4)), s32 *, 0x24) = 0;
        var_ip                                                    = (u32) (u8) (var_ip + 1);
    }
    if (M2C_FIELD(arg1, s32 *, 0x34) == 3) {
        func_0201c5b8(sp10, 2, 0);
        sp4                      = 0;
        tmp_0                    = M2C_FIELD(arg1, s32 *, 0x40);
        M2C_FIELD(sp8, s32 *, 0) = M2C_FIELD(arg1, s32 *, 0x38);
        M2C_FIELD(sp8, s32 *, 4) = tmp_0;
        tmp_1                    = (void *) (sp8);
        func_0204b100(arg0, tmp_1, M2C_FIELD(arg1, s32 *, 0x44), sp10, &sp4);
        var_r3 = 0;
        while (var_r3 < (u32) sp4) {
            temp_r2_2 = *(s32 *) (M2C_FIELD(sp10, s32 *, 12) + (var_r3 * 4));
            M2C_FIELD(temp_r2_2, u16 *, 0x20) &= ~8;
            M2C_FIELD(temp_r2_2, s32 *, 0x24) = 0;
            var_r3                            = (u32) (u8) (var_r3 + 1);
        }
        M2C_FIELD(sp10, s32 **, 0) = &data_0207b8e4;
        func_0201c640(sp10);
    }
    var_r3_2 = 0;
    while (var_r3_2 < (u32) M2C_FIELD(arg1, u8 *, 0x74)) {
        temp_r2_3 = *(s32 *) (M2C_FIELD(arg1, s32 *, 0x70) + (var_r3_2 * 4));
        M2C_FIELD(temp_r2_3, u16 *, 0x20) &= ~0x10;
        M2C_FIELD(temp_r2_3, s32 *, 0x24) = 0;
        var_r3_2                          = (u32) (u8) (var_r3_2 + 1);
    }
    var_r6 = 0;
    while (var_r6 < (u32) (temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x52C))) {
        if (M2C_FIELD((arg0 + (var_r6 << 5)), u8 *, 0x4CC) != 0) {
            func_0204b50c(arg0, arg1, var_r6);
        }
        var_r6 = (u32) (u8) (var_r6 + 1);
    }
    if (var_r6 != temp_r0_2) {
        func_0200eddc(&data_0207fd90, &data_0207fda0, &data_0207f618, 0xA90);
    }
    if (M2C_FIELD(arg1, s32 *, 0x34) == 3) {
        func_0204cf18(M2C_FIELD(arg1, s32 *, 0x84));
        temp_r6 = M2C_FIELD(arg1, s32 *, 0x84);
        func_0201e218(temp_r6);
        if (temp_r6 != 0) {
            func_0204ce88(temp_r6);
            func_020271a0(temp_r6);
        }
    }
    M2C_FIELD(arg1, s8 *, 0x30)  = 0;
    temp_r0                      = M2C_FIELD(arg0, u8 *, 0x149) - 1;
    M2C_FIELD(arg0, u8 *, 0x149) = temp_r0;
    return (s32) temp_r0;
}
