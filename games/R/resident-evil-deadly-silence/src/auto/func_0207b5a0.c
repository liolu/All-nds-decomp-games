#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
    s32 unk_34;
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0xc0];
    s32 *unk_c0;
} Obj;

void func_0207b5a0(Obj *arg0, s32 arg1) {
    s32 *r3;
    Unk1 *r0;
    s32 r2;
    s32 r1;

    r3    = arg0->unk_c0;
    r3[3] = arg1;
    r0    = (Unk1 *) (*(u8 **) (u8 *) arg0);
    r2    = r0->unk_38;
    r1    = r0->unk_34;
    r0    = (Unk1 *) (r0->unk_30);
    r3[0] = (s32) (u8 *) r0;
    r3[1] = r1;
    r3[2] = r2;
}
