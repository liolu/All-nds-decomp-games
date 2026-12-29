/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf];
    u8 unk_0f;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Obj;

s32 func_0204dc74(Obj *arg0) {
    if (arg0->unk_0a & 1) {
        return 0;
    }
    if ((((Unk1 *) &data_0213ad98)->unk_00 != 1) || (((Unk1 *) &data_0213ad98)->unk_01 != 0x10) ||
        (((Unk1 *) &data_0213ad98)->unk_02 != 5)) {
        return 0;
    }
    if ((u32) (u8) (((Unk2 *) &data_02143cc0)->unk_0f + 0xFF) > 1U) {
        return 1;
    }
    return 0;
}
