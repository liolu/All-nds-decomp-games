/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    s32 unk_f78;
    s32 unk_f7c;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x80];
    s16 unk_80;
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
    s16 unk_88;
    s16 unk_8a;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

s32 func_020b4f98(void) {
    s16 temp_ip;
    s16 temp_lr;
    s16 temp_r1_2;
    Unk2 *temp_r1;

    temp_r1                            = (Unk2 *) ((void *) data_0213daa8);
    data_0213daa8                      = (s32) ((u8 *) temp_r1 + 0xE);
    ((Obj *) &data_02144cc0)->unk_30   = (u16) (((Obj *) &data_02144cc0)->unk_30 & 0xFFF3);
    ((Unk1 *) &data_02144bc0)->unk_86  = (s16) temp_r1->unk_02;
    ((Unk1 *) &data_02144bc0)->unk_88  = (s16) temp_r1->unk_04;
    ((Unk1 *) &data_02144bc0)->unk_8a  = (s16) temp_r1->unk_06;
    temp_lr                            = temp_r1->unk_08;
    ((Unk3 *) &data_02143cc0)->unk_f74 = (s32) temp_lr;
    temp_ip                            = temp_r1->unk_0a;
    ((Unk3 *) &data_02143cc0)->unk_f78 = (s32) temp_ip;
    temp_r1_2                          = temp_r1->unk_0c;
    ((Unk3 *) &data_02143cc0)->unk_f7c = (s32) temp_r1_2;
    ((Unk1 *) &data_02144bc0)->unk_80  = temp_lr;
    ((Unk1 *) &data_02144bc0)->unk_82  = temp_ip;
    ((Unk1 *) &data_02144bc0)->unk_84  = temp_r1_2;
    return 1;
}
