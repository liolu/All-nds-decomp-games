#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x2];
    u8 unk_04;
    u8 unk_05[0xb];
    s32 unk_10;
} Obj;

void func_020c0070(Obj *arg0, Unk1 *arg1) {
    arg0->unk_10 = (s32) arg1;
    arg0->unk_04 = (u8) arg1->unk_00;
    arg0->unk_00 = (u8) arg1->unk_01;
    arg0->unk_01 = (u8) arg1->unk_03;
}
