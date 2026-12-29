/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7ac];
    s32 unk_7ac;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x70];
    M2C_UNK *unk_70;
    M2C_UNK *unk_74;
    s32 unk_78;
} Obj;

void func_02017c18(void) {
    ((Obj *) &data_02143cc0)->unk_78 =
        (s32) M2C_FIELD(((((Unk1 *) &data_0213ad98)->unk_02 * 0x2C) + ((Unk2 *) &data_0214bcc0)->unk_7ac), s32 *, 0x90);
    ((Obj *) &data_02143cc0)->unk_70 = &data_02143ce8;
    ((Obj *) &data_02143cc0)->unk_74 = &data_02143d0c;
}
