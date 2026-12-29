#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_020f5250(Obj *arg0, Unk1 *arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        arg0->unk_00 = (s32) (arg0->unk_00 + arg2);
        arg0->unk_04 = (s32) (arg0->unk_04 + arg2);
        arg0->unk_08 = (s32) (arg0->unk_08 + arg2);
        return;
    }
    arg0->unk_00 = (s32) (arg0->unk_00 + ((s32) (arg2 * arg1->unk_00) >> 0xC));
    arg0->unk_04 = (s32) (arg0->unk_04 + ((s32) (arg2 * arg1->unk_04) >> 0xC));
    arg0->unk_08 = (s32) (arg0->unk_08 + ((s32) (arg2 * arg1->unk_08) >> 0xC));
}
