#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
} Obj;

void func_020061f4(M2C_UNK);

void func_020062ac(s32 arg0, Obj *arg1) {
    arg1->unk_0a = 0;
    func_020061f4(arg0);
}
