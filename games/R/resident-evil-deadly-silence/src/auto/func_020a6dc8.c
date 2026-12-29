/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_a2;
} Unk4;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Unk3;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk2;

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

void func_020ac214();
M2C_UNK func_020adc50();                            /* extern */
M2C_UNK func_020adce4();   /* extern */

void func_020a6dc8(Unk1 *arg0) {
    s16 temp_r1;
    u8 temp_r0;
    u8 temp_r0_2;

    if (!(((Obj *) &data_0213ad98)->unk_20 & 4)) {
        arg0->unk_93 = 2U;
    }
    temp_r0 = arg0->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_a3 = 0;
            arg0->unk_93 = 1U;
            arg0->unk_98 = 3;
            arg0->unk_a8 = 0;
            arg0->unk_a6 = 0x5D;
            arg0->unk_a1 = 2;
            func_020adc50(0);
            if (((Unk2 *) &data_0213bdcc)->unk_48 & 1) {
                func_020ac214(0);
            }
        /* fallthrough */
        case 1:
            if ((((u32) (((Unk3 *) &data_0213bb18)->unk_1fc << 0x10) >> 0x1F) == 0) &&
                (((Obj *) &data_0213ad98)->unk_20 & 0x100)) {
                arg0->unk_91 = 1;
                arg0->unk_92 = 0xD;
                arg0->unk_93 = 0U;
            }
            if ((arg0->unk_a8 == 0) &&
                ((temp_r0_2 = ((Unk4 *) data_027e000c)->unk_a2, (temp_r0_2 == 7)) || (temp_r0_2 == 0x15))) {
                func_020ac214(0);
            }
            if (((Unk2 *) &data_0213bdcc)->unk_48 & 1) {
                temp_r1      = arg0->unk_a8;
                arg0->unk_a8 = (s16) (temp_r1 - 1);
                if (temp_r1 == 0) {
                    func_020adce4(1, 0x400, 5);
                    arg0->unk_a8 = 1;
                    return;
                }
                return;
            }
            func_020adce4(1, 0x400, 5);
            arg0->unk_a8 = 0;
            return;
        case 2:
            arg0->unk_92 = 0;
            arg0->unk_93 = 0U;
            func_020ac214(0);
            break;
    }
}
