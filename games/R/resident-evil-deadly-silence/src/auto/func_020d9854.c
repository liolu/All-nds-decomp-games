/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xaa];
    u16 unk_aa;
    u16 unk_ac;
} Unk2;

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x8];
    u16 unk_44;
    u8 unk_46[0x64];
    u16 unk_aa;
    u16 unk_ac;
} Obj;

typedef struct {
    s32 w[8];
} Copy32;

void func_01ff84ac();
void func_01ff834c();
extern void *data_027e000c;
extern M2C_UNK data_027e0028;

void func_020d9854(Unk2 *arg0) {
    *(Copy32 *) &data_027e00bc = *(Copy32 *) &data_027e007c;
    func_01ff84ac((s32) ((Obj *) data_027e000c)->unk_44, &data_027e00bc);
    func_01ff834c(&data_027e00bc, &data_027e0028, &data_027e0028);
    ((Obj *) data_027e000c)->unk_aa = (u16) (((Obj *) data_027e000c)->unk_30 - ((Unk1 *) &data_027e0028)->unk_00);
    ((Obj *) data_027e000c)->unk_ac = (u16) (((Obj *) data_027e000c)->unk_38 - ((Unk1 *) &data_027e0028)->unk_04);
    arg0->unk_aa                    = (u16) ((Obj *) data_027e000c)->unk_aa;
    arg0->unk_ac                    = (u16) ((Obj *) data_027e000c)->unk_ac;
}
