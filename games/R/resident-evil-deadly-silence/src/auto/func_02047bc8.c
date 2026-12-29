/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s16 unk_02;
    u8 unk_04[0xc];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj;

void func_02047bc8(void) {
    ((Obj *) &data_02137380)->unk_00 = 0;
    ((Obj *) &data_02137380)->unk_01 = 0;
    ((Obj *) &data_02137380)->unk_02 = 0;
    ((Obj *) &data_02137380)->unk_18 = 0x1000;
    ((Obj *) &data_02137380)->unk_14 = 0x1000;
    ((Obj *) &data_02137380)->unk_10 = 0x1000;
}
