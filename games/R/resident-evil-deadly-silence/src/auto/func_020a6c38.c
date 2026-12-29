/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf44];
    void *unk_f44;
} Unk4;

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_a2;
} Unk3;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
    s32 unk_48;
} Unk2;

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

typedef struct {
    s32 w[3];
} Copy12;

s32 func_02075330();
void __clear();
M2C_UNK func_020ac214();                     /* extern */
M2C_UNK func_020adc50();                     /* extern */
s32 func_020adcf8();                /* extern */
M2C_UNK func_020b8164();            /* extern */

void func_020a6c38(Unk1 *arg0) {
    s32 sp0[3];
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r1;

    if (!(((Obj *) &data_0213ad98)->unk_20 & 0x28)) {
        arg0->unk_93 = 2U;
    }
    temp_r1 = arg0->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            arg0->unk_a3 = 0;
            arg0->unk_93 = 1U;
            arg0->unk_98 = 3;
            arg0->unk_96 = 0;
            arg0->unk_a6 = 1;
            arg0->unk_a1 = 2;
            func_020adc50(0);
            if (((Unk2 *) &data_0213bdcc)->unk_48 & 1) {
                func_020ac214(0);
            }
        /* fallthrough */
        case 1:
            if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x80) {
                temp_r0 = ((Unk3 *) data_027e000c)->unk_a2;
                if ((temp_r0 == 7) || (temp_r0 == 0x15)) {
                    func_020b8164(0x31, 0);
                }
            } else {
                temp_r0_2 = ((Unk3 *) data_027e000c)->unk_a2;
                if ((temp_r0_2 == 7) || (temp_r0_2 == 0x15)) {
                    func_020ac214(0);
                }
            }
            if (func_020adcf8(1, 0x400) != 0) {
                func_02075330(1);
                __clear(sp0, 0xC);
                *(Copy12 *) ((M2C_FIELD(M2C_FIELD(((Unk4 *) &data_02143cc0)->unk_f44, void **, 0x14), u8 *, 1) * 0x58) +
                             data_021402e8 + 0x4C) = *(Copy12 *) sp0;
                return;
            }
            return;
        case 2:
            arg0->unk_92 = 0;
            arg0->unk_93 = 0U;
            if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x80) {
                func_020b8164(0x31, 0);
                return;
            }
            func_020ac214(0);
            break;
    }
}
