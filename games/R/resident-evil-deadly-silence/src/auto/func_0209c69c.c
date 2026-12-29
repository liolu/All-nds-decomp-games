#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_0209f5a8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0209c69c(void) {
    func_0209f5a8(((Obj *) &data_0213b2b4)->unk_b8 + 0x790, 0, 2);
}
