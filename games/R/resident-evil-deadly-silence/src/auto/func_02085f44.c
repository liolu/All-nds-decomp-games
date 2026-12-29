/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
    s32 unk_0c;
    u8 unk_10[0x14];
    s32 unk_24;
    u8 unk_28[0xc];
    s16 unk_34;
} Obj;

void func_02085f44(s32 arg0) {
    ((Obj *) &data_021374cc)->unk_34 = (s16) arg0;
    ((Obj *) &data_021374cc)->unk_24 = (s32) (((Obj *) &data_021374cc)->unk_24 + arg0);
    ((Obj *) &data_021374cc)->unk_0c = (s32) (((Obj *) &data_021374cc)->unk_0c + arg0);
    ((Obj *) &data_021374cc)->unk_0a = (u16) (((Obj *) &data_021374cc)->unk_0a + 1);
}
