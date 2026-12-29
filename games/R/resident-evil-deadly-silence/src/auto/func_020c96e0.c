/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x6];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x8];
    void *unk_18;
    u8 unk_1c[0x10];
    u16 unk_2c;
} Unk4;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x6];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x8];
    void *unk_18;
    u8 unk_1c[0x10];
    u16 unk_2c;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03[0x11];
    s16 unk_14;
} Unk2;

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
    u8 unk_16[0x16];
    u16 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void *func_020c8da8();                              /* extern */

void *func_020c96e0(void) {
    Unk4 *var_r0;
    Unk2 *temp_ip;
    Unk3 *temp_r0;
    Unk1 *temp_r3;

    temp_r3 = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    var_r0  = (Unk4 *) (temp_r3->unk_2c & 0x3FFF);
    if ((s32) var_r0 == 0) {
        temp_r3->unk_14 = (s16) (temp_r3->unk_14 - 1);
        temp_ip         = (Unk2 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
        if (temp_ip->unk_14 == 0) {
            temp_ip->unk_02                                                                     = (u8) (temp_ip->unk_02 + 1);
            M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s16 *, 0x14) = 3;
            M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s16 *, 0x16) = 0;
            temp_r0                                                                             = (Unk3 *) func_020c8da8();
            temp_r0->unk_01                                                                     = 2;
            temp_r0->unk_08 = (s32) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s32 *, 8);
            temp_r0->unk_0c = (s32) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s32 *, 0xC);
            temp_r0->unk_2c = (u16) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), u16 *, 0x2C);
            temp_r0->unk_18 = (void *) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8);
            return temp_r0;
        }
        var_r0         = (Unk4 *) ((s32) func_020c8da8());
        var_r0->unk_01 = 1;
        var_r0->unk_08 = (s32) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s32 *, 8);
        var_r0->unk_0c = (s32) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s32 *, 0xC);
        var_r0->unk_2c = (u16) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), u16 *, 0x2C);
        var_r0->unk_18 = (void *) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return (void *) (s32) var_r0;
    }
    return (void *) (s32) var_r0;
}
