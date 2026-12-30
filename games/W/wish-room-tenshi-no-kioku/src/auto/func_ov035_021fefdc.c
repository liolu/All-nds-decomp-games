#include "m2c.h"

typedef struct {
    s32 w[11];
    u16 unk_2C;
    u8 active;
} Param;

typedef struct {
    u8 unk_000[0x32C];
    s32 quad[12];
    u8 unk_35C[0xC0];
    Param params[0x80];
} Obj;

void func_ov035_021fe664(Obj *, s32, s32, s32 *, Param, s32);

void func_ov035_021fefdc(Obj *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        if (arg0->params[i].active != 0) {
            func_ov035_021fe664(arg0, 1, 0, arg0->quad, arg0->params[i], arg1);
        }
    }
}
