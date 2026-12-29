/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
    u8 unk_76[0x2];
    u16 unk_78;
} Unk4;

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
    u8 unk_04[0x2c];
    s16 unk_30;
} Unk3;

typedef struct {
    u8 unk_00[0xf4e];
    s8 unk_f4e;
} Unk2;

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Obj;

M2C_UNK func_020ad928(M2C_UNK);                     /* extern */
s32 func_020ad9a8();                                /* extern */
M2C_UNK func_020adad0(s32);                         /* extern */
M2C_UNK func_020adcf8(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK data_02144cc0;

void func_020c3dc8(void) {
    s32 var_r0;

    data_027e000c = &data_02144c04;
    func_020ad928(1);
    if ((u32) (u8) (((Obj *) &data_0213b890)->unk_06 + 0xE3) <= 1U) {
        ((Unk1 *) data_027e000c)->unk_90 = 8;
        ((Unk1 *) data_027e000c)->unk_91 = 0;
        ((Unk1 *) data_027e000c)->unk_92 = 1;
        ((Unk1 *) data_027e000c)->unk_93 = 0;
        if (func_020ad9a8() == 0) {
            var_r0 = 0xB3;
        } else {
            var_r0 = 0x95;
        }
        func_020adad0(var_r0);
        ((Unk2 *) &data_02143cc0)->unk_f4e = 0;
        ((Unk3 *) &data_02144cc0)->unk_30  = 0x20;
        ((Unk3 *) &data_02144cc0)->unk_03  = 0x20;
        if (((Unk4 *) &data_0213daa8)->unk_78 != 0) {
            ((Unk4 *) &data_0213daa8)->unk_74 = (u16) ((Unk4 *) &data_0213daa8)->unk_78;
            ((Unk4 *) &data_0213daa8)->unk_78 = 0U;
        }
    } else {
        ((Unk1 *) data_027e000c)->unk_90 = 1;
        ((Unk1 *) data_027e000c)->unk_91 = 0;
        ((Unk1 *) data_027e000c)->unk_92 = 0;
        ((Unk1 *) data_027e000c)->unk_93 = 0;
        func_020adad0(0x8017);
    }
    ((Unk1 *) data_027e000c)->unk_98 = 0;
    func_020adcf8(0, 0x400);
}
