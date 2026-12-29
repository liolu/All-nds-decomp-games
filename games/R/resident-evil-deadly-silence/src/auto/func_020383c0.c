/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
} Unk5;

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    s8 unk_96;
} Unk4;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk3;

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk2;

typedef struct {
    u8 unk_00[0x40];
    s16 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    u8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x8];
    void *unk_9c;
} Obj;

void func_02034f70();
M2C_UNK func_0203343c();                            /* extern */
void *func_02053e90();                            /* extern */
M2C_UNK func_020b3a24();          /* extern */

void func_020383c0(void) {
    s16 temp_r1;
    u8 var_r7;
    Unk4 *temp_r0;
    Unk5 *temp_r1_2;
    Unk1 *temp_r3;

    if (((Obj *) data_027e000c)->unk_91 == 0) {
        ((Obj *) data_027e000c)->unk_90 = 3;
        ((Obj *) data_027e000c)->unk_91 = 1U;
        ((Obj *) data_027e000c)->unk_92 = 0U;
        ((Obj *) data_027e000c)->unk_93 = 0;
        temp_r3                         = (Unk1 *) (((Obj *) data_027e000c)->unk_9c);
        temp_r3->unk_40                 = (s16) (temp_r3->unk_40 - 1);
        temp_r1                         = M2C_FIELD(((Obj *) data_027e000c)->unk_9c, s16 *, 0x40);
        data_027e0020                   = (s32) temp_r1;
        if (temp_r1 == 1) {
            func_020b3a24(&data_0213be00, 0x29);
            if (((Unk2 *) &data_02143cc0)->unk_f4d & 1) {
                ((Unk3 *) &data_0213daa8)->unk_74 = (u16) (((Unk3 *) &data_0213daa8)->unk_74 | 0x100);
            }
            for (var_r7 = 0; var_r7 < 6; var_r7++) {
                temp_r0 = (Unk4 *) func_02053e90(var_r7);
                if (!(temp_r0->unk_94 & 0x8000)) {
                    temp_r0->unk_90 = 1;
                    temp_r0->unk_91 = 1;
                    temp_r0->unk_92 = 9;
                    temp_r0->unk_93 = 0;
                    temp_r0->unk_96 = 1;
                }
            }
            func_0203343c();
        }
        if (!(((Obj *) data_027e000c)->unk_0a & 1)) {
            temp_r1_2         = (Unk5 *) (((Obj *) data_027e000c)->unk_9c);
            temp_r1_2->unk_94 = -1;
            temp_r1_2->unk_90 = 3;
            temp_r1_2->unk_91 = 0;
            temp_r1_2->unk_92 = 0;
            temp_r1_2->unk_93 = 0;
        }
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 2);
    }
    if (((Obj *) data_027e000c)->unk_92 == 0) {
        func_02034f70();
    }
}
