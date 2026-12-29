/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Obj;

s32 func_020b1ed8(Obj *arg0, Unk1 *arg1) {
    if (arg0->unk_01 == 0) {
        arg1->unk_04 = (s32) * ((M2C_UNK *) ((s8 *) &data_0214dbec + (arg0->unk_02 * 4)));
    } else {
        arg1->unk_04 = (s32) * ((M2C_UNK *) ((s8 *) &data_0214d068 + (arg0->unk_02 * 4)));
    }
    return 4;
}
