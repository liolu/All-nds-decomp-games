#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x278];
    s8 unk_278;
} Obj;

void func_020b3a24(M2C_UNK, M2C_UNK);

void func_020b9df0(void) {
    ((Obj *) &data_0213b890)->unk_278 = 2;
    func_020b3a24((s32) &data_0213be00, 0x16);
}
