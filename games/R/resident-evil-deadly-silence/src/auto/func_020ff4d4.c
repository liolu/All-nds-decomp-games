/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
} Obj;

void func_020ff4d4(void) {
    ((Obj *) &data_021587dc)->unk_00 = 0;
    ((Obj *) &data_021587dc)->unk_02 = 0;
    ((Obj *) &data_021587dc)->unk_04 = 0;
    ((Obj *) &data_021587dc)->unk_06 = 0;
    ((Obj *) &data_021587dc)->unk_08 = 0;
    ((Obj *) &data_021587dc)->unk_0a = 0;
    ((Obj *) &data_021587dc)->unk_0c = 0;
    ((Obj *) &data_021587dc)->unk_0e = 0;
    ((Obj *) &data_021587dc)->unk_10 = 0;
    ((Obj *) &data_021587dc)->unk_12 = 0;
    ((Obj *) &data_021587dc)->unk_14 = 0;
    ((Obj *) &data_021587dc)->unk_16 = 0;
    ((Obj *) &data_021587dc)->unk_18 = 0;
    *(s32 *) 0x04000240              = 0;
    *(s8 *) 0x04000244               = 0;
    *(s8 *) 0x04000245               = 0;
    *(s8 *) 0x04000246               = 0;
    *(s16 *) 0x04000248              = 0;
}
