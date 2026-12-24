/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_01ff8090();
void func_01ff80e0();
void func_020abd84();
void func_020abdb8();
s32 func_020a1988();
void func_020a239c();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020a7770();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov021_02231bd0;
extern M2C_UNK data_ov021_02231c80;

void func_ov021_0222cd98(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov021_02231c80));
    func_01ff8090(arg0 + 0x14, (*(s32 *) spC));
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(spC, s32 *, 4);
    func_01ff80e0((*(s32 *) spC), spC);
    (*(s32 *) sp2C)           = 0x4AB8CC;
    M2C_FIELD(sp2C, s32 *, 4) = 0xFFE868F6;
    M2C_FIELD(sp2C, s32 *, 8) = 0;
    func_020abd84(&data_021ec67c, sp2C, 1);
    func_020abdb8(&data_021ec67c, 0);
    func_020a239c(func_020a1988(0), 0);
    (*(s32 *) sp20)           = 0x4B45EB;
    M2C_FIELD(sp20, s32 *, 4) = 0xFFEA2000;
    M2C_FIELD(sp20, s32 *, 8) = 0;
    func_020a7edc(sp14, &data_021ec7a8, sp20, 1, 1);
    func_020aa8d0(arg0 + 0x2038, sp14);
    func_020aa800(sp14);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov021_02231bd0));
    func_020a7770(&data_021ec67c, arg0 + 0x2038, sp4);
    func_01ff80e0((*(s32 *) sp4), sp4);
}
