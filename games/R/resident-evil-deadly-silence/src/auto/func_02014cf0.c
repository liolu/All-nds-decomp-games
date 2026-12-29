#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

void func_02014c54(M2C_UNK);

void func_02014cf0(Obj *arg0) {
    M2C_FIELD((s32) arg0, void (**)(s32), 0x14) = func_02014c54;
    arg0->unk_8e                                = 2;
}
