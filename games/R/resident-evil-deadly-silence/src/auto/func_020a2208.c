/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe4];
    s8 unk_e4;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x2];
    u16 unk_06;
} Unk3;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    u16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x5e];
    s16 unk_9a;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    s16 unk_06;
    void *unk_08;
} Obj;

s32 func_020a2208(Obj *arg0) {
    M2C_UNK saved_reg_r4;
    s32 var_r4;
    u16 temp_r0;
    Unk2 *temp_r1;
    Unk3 *temp_r1_2;

    var_r4  = saved_reg_r4;
    temp_r0 = arg0->unk_02;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = ((Unk1 *) data_027e000c)->unk_30 - M2C_FIELD(arg0->unk_08, u16 *, 0);
            break;
        case 1:
            temp_r1 = (Unk2 *) (arg0->unk_08);
            var_r4  = (temp_r1->unk_00 + temp_r1->unk_04) - ((Unk1 *) data_027e000c)->unk_30;
            break;
        case 2:
            var_r4 = ((Unk1 *) data_027e000c)->unk_38 - M2C_FIELD(arg0->unk_08, u16 *, 2);
            break;
        case 3:
            temp_r1_2 = (Unk3 *) (arg0->unk_08);
            var_r4    = (temp_r1_2->unk_02 + temp_r1_2->unk_06) - ((Unk1 *) data_027e000c)->unk_38;
            break;
    }
    ((Unk1 *) data_027e000c)->unk_34  = (s32) (arg0->unk_06 * ((s16) (var_r4 / (s32) arg0->unk_04) + 1));
    ((Unk1 *) data_027e000c)->unk_9a  = (s16) (arg0->unk_06 * ((s16) (var_r4 / (s32) arg0->unk_04) + 1));
    ((Unk4 *) &data_02144cc0)->unk_e4 = 1;
    return 0;
}
