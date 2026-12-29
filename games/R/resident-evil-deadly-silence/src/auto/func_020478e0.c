/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x7];
    s32 unk_08;
} Obj;

void func_020478e0(void) {
    ((Obj *) &data_02137374)->unk_00 = 0;
    ((Obj *) &data_02137374)->unk_08 = 0x580;
}
