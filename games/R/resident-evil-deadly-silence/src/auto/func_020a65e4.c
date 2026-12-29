/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk3;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0xdc];
    u8 *unk_dc;
} Unk1;

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2[0x1e];
    u8 unk_c0;
} Obj;

M2C_UNK func_020adad0(s32);                         /* extern */
s32 func_020adcf8(M2C_UNK, M2C_UNK);                /* extern */

void func_020a65e4(Obj *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_93 = 1U;
            arg0->unk_98 = 3;
            arg0->unk_a1 = 4;
            func_020adad0(0x8008);
        /* fallthrough */
        case 1:
            if (func_020adcf8(0, 0x400) != 0) {
                if (*((Unk1 *) &data_02144cc0)->unk_dc == 0xD) {
                    ((Unk2 *) &data_0213bdcc)->unk_44 = (s32) (((Unk2 *) &data_0213bdcc)->unk_44 | 0x100);
                } else {
                    ((Unk2 *) &data_0213bdcc)->unk_44 = (s32) (((Unk2 *) &data_0213bdcc)->unk_44 | 0x800);
                }
                arg0->unk_93                      = 2U;
                arg0->unk_98                      = 0;
                ((Unk3 *) &data_0213daa8)->unk_74 = (u16) (((Unk3 *) &data_0213daa8)->unk_74 | 0x40);
                arg0->unk_c0                      = (u8) (arg0->unk_c0 & ~0x80);
                return;
            }
            return;
        case 2:
            if (func_020adcf8(2, 0x400) != 0) {
                arg0->unk_91 = 0;
                arg0->unk_92 = 0;
                arg0->unk_93 = 0U;
            }
            break;
    }
}
