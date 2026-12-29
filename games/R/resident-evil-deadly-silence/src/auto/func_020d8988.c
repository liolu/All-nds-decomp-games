/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x554];
    s32 unk_554;
    u8 unk_558[0x7];
    u8 unk_55f;
    u8 unk_560[0x1a1];
    s8 unk_701;
} Obj;

void func_020d8988(void) {
    if (((Obj *) &data_0213caa0)->unk_55f == 1) {
        ((Obj *) &data_0213caa0)->unk_554 = 0;
        ((Obj *) &data_0213caa0)->unk_701 = 1;
    }
}
