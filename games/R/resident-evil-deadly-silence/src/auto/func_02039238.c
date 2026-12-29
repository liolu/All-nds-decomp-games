/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    u8 unk_68[0x48];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    s32 unk_bc;
} Unk4;

typedef struct {
    u8 unk_00[0x12];
    s16 unk_12;
} Unk3;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    void *unk_00;
    u8 unk_04[0x6];
    u8 unk_0a;
    s8 unk_0b;
    u8 unk_0c[0x4];
    s16 *unk_10;
    u8 unk_14[0x1c];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x14];
    s16 unk_50;
    u8 unk_52[0x3e];
    u8 unk_90;
    s8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0xe8];
    s32 unk_17c;
    s32 unk_180;
    s32 unk_184;
    s32 unk_188;
    u8 unk_18c[0x8];
    u8 unk_194;
} Unk1;

typedef struct {
    u8 unk_00[0xfc8];
    s8 unk_fc8;
} Obj;

s32 func_0205587c();                                /* extern */
M2C_UNK func_0209fc68(); /* extern */
extern void (*data_0211c830[])(void);
extern void (*data_0211c888[])(void);

void func_02039238(void) {
    Unk4 *temp_r0;
    u8 st;

    ((Obj *) &data_02143cc0)->unk_fc8 = 0;
    switch (((Unk1 *) data_027e000c)->unk_194) {
        case 0:
        default:
            if (func_0205587c(data_027e000c) != 0) {
                st = ((Unk1 *) data_027e000c)->unk_90 - 1;
                if ((((Unk1 *) data_027e000c)->unk_0a & 0x40) && (st < 2)) {
                    if ((((Unk1 *) data_027e000c)->unk_92 == 9) && (((Unk1 *) data_027e000c)->unk_93 == 3)) {
                        ((Unk1 *) data_027e000c)->unk_90 = 8U;
                        ((Unk1 *) data_027e000c)->unk_91 = 0;
                        ((Unk1 *) data_027e000c)->unk_92 = 0xFU;
                        ((Unk1 *) data_027e000c)->unk_93 = 3U;
                    } else {
                        ((Unk1 *) data_027e000c)->unk_90 = 8U;
                        ((Unk1 *) data_027e000c)->unk_91 = 0;
                        ((Unk1 *) data_027e000c)->unk_92 = 0U;
                        ((Unk1 *) data_027e000c)->unk_93 = 0U;
                    }
                }
                data_0211c888[((Unk1 *) data_027e000c)->unk_90]();
                func_0209fc68(data_027e000c, 0xF, &data_027e0148, &data_027e003c);
                *((Unk1 *) data_027e000c)->unk_10 =
                    (s16) (((f32) ((Unk2 *) &data_027e003c)->unk_00 / 4096.0f) - (f32) ((Unk1 *) data_027e000c)->unk_30);
                M2C_FIELD(((Unk1 *) data_027e000c)->unk_10, s16 *, 2) =
                    (s16) (((f32) ((Unk2 *) &data_027e003c)->unk_04 / 4096.0f) - (f32) ((Unk1 *) data_027e000c)->unk_34);
                M2C_FIELD(((Unk1 *) data_027e000c)->unk_10, s16 *, 4) =
                    (s16) (((f32) ((Unk2 *) &data_027e003c)->unk_08 / 4096.0f) - (f32) ((Unk1 *) data_027e000c)->unk_38);
                if (((Unk1 *) data_027e000c)->unk_90 == 3) {
                    *((Unk1 *) data_027e000c)->unk_10                     = 0;
                    M2C_FIELD(((Unk1 *) data_027e000c)->unk_10, s16 *, 2) = 0;
                    M2C_FIELD(((Unk1 *) data_027e000c)->unk_10, s16 *, 4) = 0;
                }
            }
            ((Unk1 *) data_027e000c)->unk_50 = (s16) ((Unk3 *) &data_02137340)->unk_12;
            if (((Unk1 *) data_027e000c)->unk_0a == 4) {
                ((Unk1 *) data_027e000c)->unk_0b = 0;
            }
            break;
        case 1:
            if (func_0205587c(data_027e000c) != 0) {
                ((Unk1 *) data_027e000c)->unk_50 = (s16) ((Unk3 *) &data_02137340)->unk_12;
                data_0211c830[((Unk1 *) data_027e000c)->unk_90]();
                ((Unk3 *) &data_02137340)->unk_12 = M2C_FIELD(data_027e000c, u16 *, 0x50);
                temp_r0 = (Unk4 *) ((M2C_FIELD(M2C_FIELD(((Unk1 *) data_027e000c)->unk_00, void **, 0x14), u8 *, 1) * 0x58) +
                                    data_021402e8);
                temp_r0->unk_58 = (s32) (temp_r0->unk_58 & ~1);
                temp_r0->unk_5c = (s32) ((Unk1 *) data_027e000c)->unk_17c;
                temp_r0->unk_60 = (s32) ((Unk1 *) data_027e000c)->unk_180;
                temp_r0->unk_64 = (s32) ((Unk1 *) data_027e000c)->unk_184;
                temp_r0->unk_b0 = (s32) (temp_r0->unk_b0 & ~1);
                temp_r0->unk_b4 = (s32) ((Unk1 *) data_027e000c)->unk_188;
                temp_r0->unk_b8 = (s32) ((Unk1 *) data_027e000c)->unk_188;
                temp_r0->unk_bc = (s32) ((Unk1 *) data_027e000c)->unk_188;
            }
            break;
    }
}
