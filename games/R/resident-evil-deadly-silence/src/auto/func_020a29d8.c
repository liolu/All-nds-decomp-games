/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x2];
    u16 unk_06;
} Unk4;

typedef struct {
    u8 unk_00[0xb];
    u8 unk_0b;
    u8 unk_0c[0x2c];
    s32 unk_38;
    u8 unk_3c[0x8];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x4];
    void *unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
    u8 unk_76[0x1ce];
    u8 unk_244;
} Obj;

s32 func_020a29d8(Unk2 *arg0) {
    Unk4 *temp_lr;

    ((Obj *) &data_0213daa8)->unk_244 = 0x60U;
    ((Unk1 *) &data_0213bdcc)->unk_48 = (s32) (((Unk1 *) &data_0213bdcc)->unk_48 | 0x400000);
    temp_lr                           = (Unk4 *) (arg0->unk_08);
    if ((s32) (((Unk3 *) data_027e000c)->unk_38 - temp_lr->unk_02) < (s32) ((s32) temp_lr->unk_06 >> 1)) {
        if (!((((Unk3 *) data_027e000c)->unk_44 + 0x800) & 0x800)) {
            ((Unk3 *) data_027e000c)->unk_a8 = 1;
            goto block_5;
        }
    } else if (!(((Unk3 *) data_027e000c)->unk_44 & 0x800)) {
        ((Unk3 *) data_027e000c)->unk_a8 = -1;
    block_5:
        ((Unk3 *) data_027e000c)->unk_91 = 0;
        ((Obj *) &data_0213daa8)->unk_74 = (u16) (((Obj *) &data_0213daa8)->unk_74 & ~0x40);
        ((Unk3 *) data_027e000c)->unk_0b = (u8) (((Unk3 *) data_027e000c)->unk_0b & ~0x10);
        if (((((Unk3 *) data_027e000c)->unk_a8 >> 1) ^ arg0->unk_02) & 1) {
            ((Obj *) &data_0213daa8)->unk_244 = (u8) (((Obj *) &data_0213daa8)->unk_244 | 0x10);
        }
    }
    return 0;
}
