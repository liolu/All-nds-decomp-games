/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk3;

typedef struct {
    u8 unk_00[0xf44];
    void *unk_f44;
    u8 unk_f48[0x9e];
    s8 unk_fe6;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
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
    u8 unk_a2[0x4];
    s16 unk_a6;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Obj;

s32 func_020a9b08(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_020ac214(M2C_UNK);                     /* extern */
M2C_UNK func_020adad0(u16);                         /* extern */

void func_020ab210(Unk1 *arg0) {
    if (((Obj *) &data_0213ad98)->unk_20 & 8) {
        arg0->unk_44 = (s16) (arg0->unk_44 + 0x50);
    }
    if (((Obj *) &data_0213ad98)->unk_20 & 0x20) {
        arg0->unk_44 = (s16) (arg0->unk_44 - 0x50);
    }
    if (arg0->unk_93 == 0) {
        arg0->unk_93 = 1U;
        arg0->unk_98 = 7;
        arg0->unk_a6 = 1;
        arg0->unk_a1 = 5;
        func_020adad0(*((u16 *) ((s8 *) &data_02121f7c + (arg0->unk_0a * 2))));
        ((Unk2 *) &data_02143cc0)->unk_fe6                           = 0xA;
        *M2C_FIELD(((Unk2 *) &data_02143cc0)->unk_f44, s32 **, 0x10) = 0xA000;
        if (((Unk3 *) &data_0213bdcc)->unk_48 & 1) {
            func_020ac214(0);
        }
    }
    if (func_020a9b08(arg0, 2, 0x200) != 0) {
        arg0->unk_91 = 0;
        arg0->unk_92 = 0;
        arg0->unk_93 = 0U;
        arg0->unk_a6 = 0;
    }
}
