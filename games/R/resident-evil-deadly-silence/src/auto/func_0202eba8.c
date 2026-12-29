/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;

void func_0202eba8(void) {
    if ((((Obj *) data_02137338)->unk_06 != 0) && ((s32) data_027e0018 < 0x2328)) {
        ((Unk1 *) data_027e000c)->unk_0a = (u8) (((Unk1 *) data_027e000c)->unk_0a & ~0x10);
    }
    if ((s32) data_027e0018 < 0xFA0) {
        ((Unk1 *) data_027e000c)->unk_0a = (u8) (((Unk1 *) data_027e000c)->unk_0a & ~0x10);
    }
}
