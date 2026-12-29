/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x8];
    s16 unk_44;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

void func_020a2198(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020baa00(s32 arg0) {
    ((Obj *) &data_027e0028)->unk_02 = 0;
    ((Obj *) &data_027e0028)->unk_04 = 0;
    ((Obj *) &data_027e0028)->unk_00 = (s16) arg0;
    func_020a2198((s32) ((Unk1 *) data_027e000c)->unk_44, (s32) &data_027e0028, (s32) &data_027e0028);
    ((Unk1 *) data_027e000c)->unk_30 = (s32) (((Unk1 *) data_027e000c)->unk_30 + ((Obj *) &data_027e0028)->unk_00);
    ((Unk1 *) data_027e000c)->unk_38 = (s32) (((Unk1 *) data_027e000c)->unk_38 + ((Obj *) &data_027e0028)->unk_04);
}
