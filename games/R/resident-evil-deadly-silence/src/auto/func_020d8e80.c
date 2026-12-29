#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x709];
    s8 unk_709;
} Obj;

void func_020d6b14(M2C_UNK);

void func_020d8e80(void) {
    ((Obj *) &data_0213caa0)->unk_709 = 0;
    func_020d6b14(0);
}
