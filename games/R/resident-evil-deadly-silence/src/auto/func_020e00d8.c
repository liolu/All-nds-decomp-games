#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x30];
    s32 unk_38;
} Obj;

void func_020da428(M2C_UNK, M2C_UNK);

void func_020e00d8(Obj *arg0, s32 arg1) {
    arg0->unk_38 = arg1;
    func_020da428(arg0->unk_04, arg1);
}
