/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0213dca8;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    s8 unk_05;
    s8 unk_06;
    s8 unk_07;
    s8 unk_08;
    s8 unk_09;
    s16 unk_0a;
    s16 unk_0c;
} Unk3;

typedef struct {
    u8 unk_00[0x1c];
    u16 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x4c];
    u16 unk_4c;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
    s32 unk_48;
} Obj;

u32 func_0200e514();                                /* extern */
M2C_UNK func_020ad70c();                     /* extern */
M2C_UNK *func_020b3a24();         /* extern */
M2C_UNK func_020b64d0();                            /* extern */
M2C_UNK func_020b80e4();                            /* extern */
M2C_UNK func_020c46d4();            /* extern */
extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_0213be18;
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_02143cc0;

M2C_UNK *func_02058884(void) {
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r0;
    u32 temp_r0;

    var_r0 = ((Obj *) &data_0213bdcc)->unk_44 & 0x01000000;
    if (var_r0 == 0) {
        temp_r0 = func_0200e514();
        if (temp_r0 <= (u32) ((Unk1 *) &data_0213dca8)->unk_4c) {
            ((Unk1 *) &data_0213dca8)->unk_4c = 0U;
            if ((u32) ((Unk2 *) &data_0213ad98)->unk_1c < 0x7FFFU) {
                ((Unk2 *) &data_0213ad98)->unk_1c = (u16) (((Unk2 *) &data_0213ad98)->unk_1c + 1);
            }
        }
        if (((Obj *) &data_0213bdcc)->unk_48 & 0x08000000) {
            ((Unk3 *) &data_02143cc0)->unk_04 = 1;
            if ((u32) ((Unk2 *) &data_0213ad98)->unk_1c >= 0xB4U) {
                ((Unk3 *) &data_02143cc0)->unk_07 = 0;
                ((Unk3 *) &data_02143cc0)->unk_06 = 0;
                ((Unk3 *) &data_02143cc0)->unk_05 = 0;
                ((Obj *) &data_0213bdcc)->unk_44  = (s32) (((Obj *) &data_0213bdcc)->unk_44 | 0x01040000);
                ((Obj *) &data_0213bdcc)->unk_48  = (s32) (((Obj *) &data_0213bdcc)->unk_48 & ~0x08000000);
                func_020ad70c(-1);
                func_020b64d0();
                func_020b80e4();
                func_020c46d4(0x20, 0xC);
                ((Unk4 *) &data_0213daa8)->unk_74 = (u16) (((Unk4 *) &data_0213daa8)->unk_74 & ~0x18);
                return func_020b3a24(&data_0213be18, 0xA);
            }
            temp_r4                           = 0xB3 - ((Unk2 *) &data_0213ad98)->unk_1c;
            ((Unk3 *) &data_02143cc0)->unk_07 = (s8) (0x63 - ((u32) (((Unk1 *) &data_0213dca8)->unk_4c * 0x63) / temp_r0));
            ((Unk3 *) &data_02143cc0)->unk_06 = (s8) (temp_r4 % 60);
            temp_r0_2                         = temp_r4 / 60;
            ((Unk3 *) &data_02143cc0)->unk_05 = (s8) temp_r0_2;
            if ((u32) temp_r0_2 < 1U) {
                ((Unk3 *) &data_02143cc0)->unk_09 = 1;
            } else {
                ((Unk3 *) &data_02143cc0)->unk_09 = 0;
            }
            ((Unk3 *) &data_02143cc0)->unk_0a = 0x60;
            ((Unk3 *) &data_02143cc0)->unk_0c = 8;
            ((Unk3 *) &data_02143cc0)->unk_08 = 0;
            goto block_11;
        }
    block_11:
        var_r0                                       = (s32) &data_0213dca8;
        M2C_FIELD((s32) &data_0213dca8, u16 *, 0x4C) = (u16) (M2C_FIELD((s32) &data_0213dca8, u16 *, 0x4C) + 1);
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return (M2C_UNK *) var_r0;
    }
    return (M2C_UNK *) var_r0;
}
