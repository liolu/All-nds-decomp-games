/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk2;

typedef struct {
    u8 unk_00[0x1a];
    u16 unk_1a;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xcc];
    s16 unk_176;
    s16 unk_178;
} Obj;

M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
s32 func_02018870(void *, M2C_UNK);                 /* extern */
s32 func_0201893c(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0205597c(M2C_UNK);                     /* extern */

void func_020195a0(Obj *arg0) {
    s16 temp_r1;
    u8 temp_r0;

    temp_r0 = arg0->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_93 = 1U;
            arg0->unk_a2 = 0xC;
            arg0->unk_a3 = 1;
            arg0->unk_96 = 1;
            arg0->unk_a6 = 0x1E;
            arg0->unk_a1 = 7;
            func_0205597c(6);
            arg0->unk_98 = 3;
        /* fallthrough */
        case 1:
            if (func_0201893c(arg0, 0, 0x400) != 0) {
                arg0->unk_93 = 2U;
                arg0->unk_a8 = (s16) ((((Unk1 *) &data_0213ad98)->unk_1a & 7) + 0x10);
                arg0->unk_a6 = 0xF;
            } else if (func_02018870(arg0, 0x14) != 0) {
                arg0->unk_96 = 0;
            }
            break;
        case 2:
            temp_r1      = arg0->unk_a8;
            arg0->unk_a8 = (s16) (temp_r1 - 1);
            if (temp_r1 == 0) {
                arg0->unk_90  = 1;
                arg0->unk_91  = 0;
                arg0->unk_92  = 2;
                arg0->unk_93  = 2U;
                arg0->unk_176 = (s16) ((Unk2 *) &data_02143cc0)->unk_f74;
                arg0->unk_178 = (s16) ((Unk2 *) &data_02143cc0)->unk_f7c;
                arg0->unk_96  = 0;
            }
            break;
    }
    func_01ffd504(0x800);
}
