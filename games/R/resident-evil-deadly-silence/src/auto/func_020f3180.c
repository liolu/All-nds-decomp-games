#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk3;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

s32 func_020f3180(Unk2 *arg0, Obj *arg1, Unk1 *arg2) {
    Unk3 *var_r3;

    arg1->unk_08 = (s32) arg2;
    if ((s32) arg2 != 0) {
        var_r3       = (Unk3 *) (arg2->unk_0c);
        arg2->unk_0c = (s32) arg1;
    } else {
        var_r3       = (Unk3 *) (arg0->unk_00);
        arg0->unk_00 = (s32) arg1;
    }
    arg1->unk_0c = (s32) var_r3;
    if ((s32) var_r3 != 0) {
        var_r3->unk_08 = (s32) arg1;
    } else {
        arg0->unk_04 = (s32) arg1;
    }
    return (s32) arg1;
}
