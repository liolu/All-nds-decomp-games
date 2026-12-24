/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a1988();
void func_020a1b58();
void func_020ada7c();
void func_020abf34();
void func_01fff558();
void func_020b61e8();
void func_01ff80e0();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov021_02231ba8;

void func_ov021_02227dbc(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    if (M2C_FIELD(arg0, u8 *, 0x2035) == 0) {
        (*(s32 *) sp18)           = 0x4BD63D;
        M2C_FIELD(sp18, s32 *, 8) = 0;
        M2C_FIELD(sp18, s32 *, 8) = 0x1A000;
        M2C_FIELD(sp18, s32 *, 4) = 0xFFEA2000;
        (*(s32 *) spC)            = 0x4AB800;
        M2C_FIELD(spC, s32 *, 4)  = 0xFFEA2000;
        M2C_FIELD(spC, s32 *, 8)  = 0;
        func_020a1b58(func_020a1988(0), sp18, spC, 0, 0);
    }
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020abf34(&data_021ec67c, 0xFF);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov021_02231ba8));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_01ff80e0((*(s32 *) sp4), sp4);
}
