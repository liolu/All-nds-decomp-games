/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    s16 unk_74;
    u8 unk_76[0x1d3];
    s8 unk_249;
} Unk5;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Unk4;

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk3;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

void func_020b69b8();
M2C_UNK func_02010db8();                            /* extern */
s32 func_02074ef0(u8);                              /* extern */
M2C_UNK func_02092dd4();                /* extern */
s32 func_020b39e4();                  /* extern */
M2C_UNK func_020b3a24();              /* extern */
M2C_UNK func_020b6a6c();                            /* extern */
M2C_UNK func_020b6ae4();                            /* extern */

s32 func_020a2c44(Unk2 *arg0) {
    s32 var_r4;
    u8 temp_r1;
    s32 temp_r4;

    if (((Obj *) &data_0213bdcc)->unk_44 & 0x80) {
        return 0;
    }
    if ((((Unk1 *) &data_0213ad48)->unk_04 == 0) && (M2C_FIELD(arg0->unk_08, u8 *, 0xC) & 0x40) &&
        (((Unk3 *) &data_02143cc0)->unk_f4d == 3)) {
        func_02092dd4(0xD6, 0xFF);
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0->unk_08, u8 *, 0xC);
    if ((temp_r1 & 0x80) && (func_020b39e4(&data_0213be28, temp_r1 & 0x3F) == 0)) {
        temp_r4 = M2C_FIELD(arg0->unk_08, u8 *, 0x16);
        if ((((Unk1 *) &data_0213ad48)->unk_04 == 0) && (temp_r4 == 0x33) && (((Unk3 *) &data_02143cc0)->unk_f4d == 1)) {
            if (func_020b39e4(&data_0213be00, 0x7C) != 0) {
                ((Unk4 *) &data_0213ad98)->unk_06 = 0xDU;
                goto block_20;
            }
            var_r4 = 0xD;
            goto block_24;
        }
        if (temp_r4 == 0xFE) {
            func_02092dd4(0xD4, 0xFF);
            func_020b69b8();
            goto block_21;
        }
        if (temp_r4 == 0xFF) {
            var_r4 = 0xB;
            goto block_24;
        }
        if (func_02074ef0(temp_r4) >= 0) {
            ((Unk5 *) &data_0213daa8)->unk_249 = 1;
            ((Unk4 *) &data_0213ad98)->unk_06  = temp_r4;
        block_20:
            func_02092dd4(0xC3, 0xFF);
            func_020b6a6c();
        block_21:
            func_020b3a24(&data_0213be28, M2C_FIELD(arg0->unk_08, u8 *, 0xC) & 0x3F);
        } else {
            var_r4 = temp_r4 - 0x33;
            if ((u32) var_r4 > 9U) {
                var_r4 = 0xA;
            }
        block_24:
            func_020b6ae4();
            func_02092dd4(var_r4 + 0xC8, 0xFF);
        }
        return 0;
    }
    data_0213ad2c                     = arg0->unk_08;
    ((Unk5 *) &data_0213daa8)->unk_74 = 0;
    func_02010db8();
    ((Obj *) &data_0213bdcc)->unk_44 = (s32) (((Obj *) &data_0213bdcc)->unk_44 | 0x02000000);
    return 0;
}
