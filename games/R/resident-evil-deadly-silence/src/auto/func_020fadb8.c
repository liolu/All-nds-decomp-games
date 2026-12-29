/* compiler: 1.2/sp2p3  */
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
    s32 unk_0c;
} Obj;

void func_020fadb8(Obj *arg0, Unk1 *arg1, s32 arg2, s32 arg3) {
    if (arg3 & 4) {
        arg0->unk_00 = (s32) (arg0->unk_00 | 1);
    } else {
        arg0->unk_04 = (s32) arg1->unk_00;
        arg0->unk_08 = (s32) arg1->unk_04;
        arg0->unk_0c = (s32) arg1->unk_08;
    }
    arg0->unk_00 = (s32) (arg0->unk_00 | 0x18);
}
