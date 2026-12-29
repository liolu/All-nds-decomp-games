/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s8 unk_b4;
    s8 unk_b5;
    u8 unk_b6[0x2];
    s32 *unk_b8;
} Obj;

void func_0209fa9c(s32 arg0) {
    ((Obj *) &data_0213b2b4)->unk_b4  = (s8) arg0;
    ((Obj *) &data_0213b2b4)->unk_b5  = 0;
    *((Obj *) &data_0213b2b4)->unk_b8 = 0;
}
