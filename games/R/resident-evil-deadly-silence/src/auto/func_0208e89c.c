#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
    u8 unk_50[0x4];
    s8 unk_54;
    u8 unk_55[0x1f];
    s32 unk_74;
    s32 unk_78;
} Obj;

void func_0208e89c(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x836) = 1;
    ((Obj *) &data_0213b890)->unk_74                         = 0;
    ((Obj *) &data_0213b890)->unk_78                         = 0;
    ((Obj *) &data_0213b890)->unk_54                         = 0;
}
