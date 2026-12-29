/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
} Unk7;

typedef struct {
    u8 unk_00[0xdc];
    void *unk_dc;
} Unk6;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk5;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
} Unk4;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk3;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
    u8 unk_f4e[0x8c];
    u8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x542];
    u8 unk_542;
} Obj;

s32 func_02074ef0(M2C_UNK);                         /* extern */
M2C_UNK func_02092dd4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020a1db0();                            /* extern */
s32 func_020b39e4(M2C_UNK *, u16);                  /* extern */

s32 func_020a23fc(Unk4 *arg0) {
    if ((((Obj *) &data_02147cc0)->unk_542 == 0) && (((Unk1 *) &data_02143cc0)->unk_fda == 0) &&
        !(((Unk2 *) &data_0213bdcc)->unk_44 & 0x7F00) && (((Unk3 *) &data_0213daa8)->unk_74 & 0x40) &&
        (func_020b39e4(&data_0213be88, *((u16 *) ((s8 *) &data_02148392 + (arg0->unk_04 * 0xC)))) != 0)) {
        if ((((Unk1 *) &data_02143cc0)->unk_f4d == 3) && (((Unk5 *) &data_0213ad48)->unk_04 == 0)) {
            func_02092dd4(0xD7, 0xFF);
            return 0;
        }
        if (func_020b39e4(&data_0213be28, arg0->unk_02) == 0) {
            if ((func_02074ef0(0x3D) >= 0) || (func_020b39e4(&data_0213be00, 0x7CU) != 0)) {
                ((Unk6 *) &data_02144cc0)->unk_dc = arg0;
                ((Obj *) &data_02147cc0)->unk_542 = 1U;
            } else {
                func_02092dd4(0xD8, 0xFF);
            }
        } else {
            ((Unk6 *) &data_02144cc0)->unk_dc = arg0;
            func_020a1db0();
            ((Unk7 *) &data_0213ad98)->unk_04 = (u8) ((Unk7 *) &data_0213ad98)->unk_02;
            ((Unk7 *) &data_0213ad98)->unk_02 = (u8) arg0->unk_06;
            ((Obj *) &data_02147cc0)->unk_542 = 0x23U;
            ((Unk3 *) &data_0213daa8)->unk_74 = (u16) (((Unk3 *) &data_0213daa8)->unk_74 & ~0x45);
        }
        goto block_14;
    }
block_14:
    return 0;
}
