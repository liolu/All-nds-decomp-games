#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_02003d2c(void);

void func_02003ed8(Obj *arg0) {
    arg0->unk_08 = 0x1555;
    arg0->unk_0c = 0x1000;
    arg0->unk_0c = 0x800;
    arg0->unk_10 = 0x01000000;
    func_02003d2c();
}
