/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf44];
    void *unk_f44;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4b];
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
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

s32 func_020a9b08(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_020ad928(M2C_UNK);                     /* extern */
M2C_UNK func_020adad0(s32);                         /* extern */

void func_020a8978(Unk1 *arg0) {
    s32 temp_r5;

    if (((Obj *) &data_0213ad98)->unk_20 & 8) {
        arg0->unk_44 = (s16) (arg0->unk_44 + 0x50);
    }
    if (((Obj *) &data_0213ad98)->unk_20 & 0x20) {
        arg0->unk_44 = (s16) (arg0->unk_44 - 0x50);
    }
    if (arg0->unk_93 == 0) {
        arg0->unk_93 = 1U;
        arg0->unk_98 = 3;
        arg0->unk_a3 = 0;
        arg0->unk_a6 = 1;
        arg0->unk_a1 = 5;
        func_020adad0(0x803B);
    }
    temp_r5 = *M2C_FIELD(((Unk2 *) &data_02143cc0)->unk_f44, s32 **, 0x10);
    if (temp_r5 == 0x9000) {
        arg0->unk_0a = 0;
    } else if (temp_r5 == 0x10000) {
        func_020ad928(1);
    }
    if ((temp_r5 >= 0xC000) && (((Obj *) &data_0213ad98)->unk_20 & 0x3C)) {
        if (temp_r5 < 0x10000) {
            func_020ad928(1);
        }
        arg0->unk_91 = 0;
        arg0->unk_92 = 0;
        arg0->unk_93 = 0U;
    }
    if (func_020a9b08(arg0, 0, 0x400) != 0) {
        arg0->unk_91 = 0;
        arg0->unk_92 = 0;
        arg0->unk_93 = 0U;
    }
}
