/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x53c];
    u8 *unk_53c;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

M2C_UNK func_020ad928(M2C_UNK);                     /* extern */

s32 func_020a5760(Unk1 *arg0) {
    u8 temp_r1;

    if (!(((Obj *) &data_0213ad98)->unk_20 & 0x40)) {
        return 0;
    }
    temp_r1 = arg0->unk_0a;
    if ((u32) (temp_r1 - 1) > 9U) {
        return 0;
    }
    if (temp_r1 == *((Unk2 *) &data_02147cc0)->unk_53c) {
        return 1;
    }
    func_020ad928(0);
    return 0;
}
