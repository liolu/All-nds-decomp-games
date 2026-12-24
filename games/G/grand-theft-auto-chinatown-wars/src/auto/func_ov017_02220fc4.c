/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001c44();
void func_02001968();
void func_02001ff8();
void func_ov017_02221128();
void func_01ff91c0();
void func_02001c54();
s32 func_020a2b24();
void func_ov017_02221144();
s32 func_ov017_02221158();
s32 func_02002010();
void func_02001970();
void func_020abd84();
void func_020a7564();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov017_02227430;

void func_ov017_02220fc4(void *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r1;

    func_02001c44(sp60);
    func_02001968(sp14, arg0 + 0x48);
    func_02001ff8(sp48, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x28)));
    func_ov017_02221128(sp3C, arg0 + 0x3C, sp14);
    func_01ff91c0(sp54, sp48, sp3C);
    func_02001c54(arg0 + 0x50, sp54);
    func_020a2b24(arg0 + 0x48, arg0 + 0x5C);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r1;
    if (temp_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x38)) {
        func_ov017_02221144(arg0, arg0 + 0x28);
        func_ov017_02221144(arg0, arg0 + 0x2C);
        func_ov017_02221144(arg0, arg0 + 0x30);
        func_02001ff8(sp24, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)));
        func_02001ff8(sp30, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x28)));
        M2C_FIELD(arg0, s32 *, 0x38) = func_ov017_02221158(arg0, sp30, sp24, arg0 + 0x3C, arg0 + 0x34);
        func_02001c54(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x28)));
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        func_02002010(arg0 + 0x48, 0);
        func_02001c54(sp60, arg0 + 0x50);
        func_02001970(sp10, 0x5000);
        func_020a2b24(&sp60[2], sp10);
        func_020abd84(&data_021ec67c, sp60, 0);
        func_02001ff8(sp18, M2C_FIELD(arg0, s32 *, 0x1C) + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)));
        func_020a7564(&data_021ec67c, sp18);
    } else {
        func_02001c54(sp60, arg0 + 0x50);
        func_02001970(spC, 0x5000);
        func_020a2b24(&sp60[2], spC);
        func_020abd84(&data_021ec67c, sp60, 0);
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov017_02227430));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
