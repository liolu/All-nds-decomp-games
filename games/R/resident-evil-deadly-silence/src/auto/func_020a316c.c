#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x4c];
    s16 unk_50;
} Obj;

void func_020a316c(Obj *arg0) {
    if ((u32) (u8) ((u8) *M2C_FIELD(arg0->unk_00, u16 **, 4) + 0x24) > 1U) {
        return;
    }
    if (((Unk1 *) &data_0213ad48)->unk_09 == 1) {
        arg0->unk_50 = 0x100;
        return;
    }
    arg0->unk_50 = 8;
}
