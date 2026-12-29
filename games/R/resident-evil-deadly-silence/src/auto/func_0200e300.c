/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4354];
    s32 unk_4354;
} Obj;

extern void *data_021372d4;

void func_0200e300(void) {
    data_021372d4                                = ((void *) data_021372d8) + 0x4354;
    ((Obj *) ((void *) data_021372d8))->unk_4354 = 0;
    ((Unk1 *) data_021372d4)->unk_04             = 0;
    ((Unk1 *) data_021372d4)->unk_08             = 0;
}
