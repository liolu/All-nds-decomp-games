#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u16 unk_1e;
} Obj;

void func_020b6570(M2C_UNK);

void func_020b65c4(void) {
    ((Obj *) &data_0213af7c)->unk_1e = (u16) ((s32) ((Obj *) &data_0213af7c)->unk_1e >> 8);
    func_020b6570((s32) ((Obj *) &data_0213af7c)->unk_1e);
}
