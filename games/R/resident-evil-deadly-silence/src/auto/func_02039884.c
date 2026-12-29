/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s16 unk_40;
} Unk2;

typedef struct {
    u8 unk_00[0x40];
    s16 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    u8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x8];
    void *unk_9c;
} Obj;

void func_02034f70(void);

void func_02039884(void) {
    s16 temp_r1;
    Unk2 *temp_r1_2;
    Unk1 *temp_r3;

    if (((Obj *) data_027e000c)->unk_91 == 0) {
        ((Obj *) data_027e000c)->unk_90 = 8;
        ((Obj *) data_027e000c)->unk_91 = 1U;
        ((Obj *) data_027e000c)->unk_92 = 0xE;
        ((Obj *) data_027e000c)->unk_93 = 0;
        temp_r3                         = (Unk1 *) (((Obj *) data_027e000c)->unk_9c);
        temp_r3->unk_40                 = (s16) (temp_r3->unk_40 - 1);
        temp_r1                         = M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s16 *, 0x40);
        data_027e0020                   = (s32) temp_r1;
        if (temp_r1 == 1) {
            temp_r1_2         = (Unk2 *) (((Obj *) data_027e000c)->unk_9c);
            temp_r1_2->unk_40 = (s16) (temp_r1_2->unk_40 - 1);
        }
        if (!(((Obj *) data_027e000c)->unk_0a & 1)) {
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s16 *, 0x94) = -1;
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s8 *, 0x90)  = 3;
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s8 *, 0x91)  = 0;
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s8 *, 0x92)  = 0;
            M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s8 *, 0x93)  = 0;
        }
    }
    func_02034f70();
}
