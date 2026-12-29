/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    u32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x542];
    u8 unk_542;
    u8 unk_543;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x3];
    s16 unk_94;
    u8 unk_96;
} Obj;

s32 func_020ad804(void) {
    Obj *p;

    p = (Obj *) ((u8 *) &data_02144c04);
    if (p->unk_96 != 0) {
        return 0;
    }
    if ((s32) p->unk_94 < 0) {
        return 0;
    }
    if (p->unk_90 != 1) {
        return 0;
    }
    if ((((Unk1 *) &data_02147cc0)->unk_542 | ((Unk1 *) &data_02147cc0)->unk_543) != 0) {
        return 0;
    }
    if (!(((Unk2 *) &data_0213bdcc)->unk_44 & 0x01000900)) {
        return 1;
    }
    return 0;
}
