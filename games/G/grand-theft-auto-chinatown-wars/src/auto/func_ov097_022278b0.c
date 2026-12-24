/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6cf8();
void func_02001ff8();
s32 func_ov097_02227b0c();
s32 func_ov097_022282bc();
void func_020a7564();
void func_020b7d30();
void func_02002008();
void func_020b7f50();
s32 func_020aa570();
void func_020aa758();
void func_020a7f1c();
void func_020aa800();
void func_02001970();
void func_020a1694();
void func_01fff558();
void func_020a7770();
void func_02002a58();
void func_02001c54();
s32 func_020a2b24();
s32 func_020a29e0();
void func_ov097_0222779c();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_02230728;
extern M2C_UNK data_ov097_02230730;

void func_ov097_022278b0(void *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r0;
    s32 var_r2;
    s32 var_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x70) > 0) {
        func_020a6cf8(sp5C, &data_021ec67c);
        var_r4 = 0;
        do {
            func_02001ff8(sp50, sp5C);
            temp_r0 = func_ov097_02227b0c(arg0 + 0x74 + (0x1C * var_r4), sp50, (s32) M2C_FIELD(arg0, u8 *, 0x320));
            if (temp_r0 > -1) {
                M2C_FIELD(arg0, s32 *, 0x294) = temp_r0;
                var_r4                        = 3;
            }
            var_r4 += 1;
        } while (var_r4 < 3);
    } else {
        M2C_FIELD(arg0, s32 *, 0x294) = ((M2C_FIELD(arg0, s32 *, 0x294) + 1) % (M2C_FIELD(arg0, s32 *, 0xC8)));
    }
    func_02001ff8(sp44, M2C_FIELD(arg0, s32 *, 0x64) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)));
    if (func_ov097_022282bc(arg0, sp44, 0) != 0) {
        func_02001ff8(sp38, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x294) * 4)), s32 *, 0xD8));
        func_020a7564(arg0 + 0x38, sp38);
        func_020b7d30(arg0 + 0x38, 0x78);
        func_02002008(sp24, 1);
        func_02002008(sp28, 0x28);
        func_020b7f50(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x6C) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)), 0, 0, 0x80, sp28,
                      sp24);
        if (func_020aa570(arg0 + 0x24) != 0) {
            func_020aa758(sp2C, arg0 + 0x24);
            func_02002008(sp20, 1);
            func_020a7f1c(&data_021ec7a8, sp2C, 5, 0, sp20, 0);
            func_020aa800(sp2C);
        }
        func_02001970(sp1C, 0x1000);
        func_020a1694(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x6C) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)), sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov097_02230730));
        func_020a7770(arg0 + 0x38, arg0 + 0x1C, sp14);
        func_02002a58(sp14);
    }
    if (M2C_FIELD(arg0, u8 *, 0x321) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x320) != 0) {
            func_02001c54(arg0 + 0x32C, M2C_FIELD(arg0, s32 *, 0x6C) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)));
            func_020a2b24(arg0 + 0x330, arg0 + 0x324);
            func_02001c54(arg0 + 0x338, M2C_FIELD(arg0, s32 *, 0x6C) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)));
            func_020a29e0(arg0 + 0x33C, arg0 + 0x324);
        } else {
            func_02001c54(arg0 + 0x32C, M2C_FIELD(arg0, s32 *, 0x6C) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)));
            func_020a2b24(arg0 + 0x32C, arg0 + 0x324);
            func_02001c54(arg0 + 0x338, M2C_FIELD(arg0, s32 *, 0x6C) + (0xC * M2C_FIELD(arg0, s32 *, 0x294)));
            func_020a29e0(arg0 + 0x338, arg0 + 0x324);
        }
        var_r2                       = 0;
        M2C_FIELD(arg0, s8 *, 0x354) = 0;
        M2C_FIELD(arg0, s8 *, 0x34C) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x328) == 0) {
            var_r2 = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x328) = var_r2;
        func_ov097_0222779c(arg0);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov097_02230728));
    func_020b61e8(&data_021ebfe2, 0xF0, spC);
    func_02002a58(spC);
}
