/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

void func_02051974(void) {
    if (((Obj *) &data_0213bdcc)->unk_44 & 0x20000) {
        return;
    }
    ((Unk1 *) data_027e000c)->unk_0a = (u8) (((Unk1 *) data_027e000c)->unk_0a | 0x20);
    ((Unk1 *) data_027e000c)->unk_91 = 0;
}
