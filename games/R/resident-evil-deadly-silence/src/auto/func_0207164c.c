/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd];
    u8 unk_0d;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
} Obj;

s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */

void func_0207164c(void) {
    s32 temp_r0;

    ((Obj *) &data_0213ad98)->unk_03 = (u8) ((Obj *) &data_0213ad98)->unk_01;
    ((Obj *) &data_0213ad98)->unk_01 = (u8) (((Unk1 *) data_0213ad2c)->unk_0d & 0x1F);
    temp_r0                          = (s32) (((Unk1 *) data_0213ad2c)->unk_0d & 0xE0) >> 5;
    if ((u8) temp_r0 != 0) {
        ((Obj *) &data_0213ad98)->unk_00 = (u8) ((u8) temp_r0 - 1);
    }
    if ((func_020b39e4(&data_0213be00, 0) != 0) && ((u32) ((Obj *) &data_0213ad98)->unk_00 < 2U)) {
        ((Obj *) &data_0213ad98)->unk_00 = (u8) (((Obj *) &data_0213ad98)->unk_00 + 5);
    }
}
