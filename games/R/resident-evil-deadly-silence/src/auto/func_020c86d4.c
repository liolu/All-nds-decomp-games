/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
} Unk3;

typedef struct {
    u8 unk_00[0x7ac];
    void *unk_7ac;
} Unk2;

typedef struct {
    s8 unk_00;
    s8 unk_01;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_0200f208(void);
void func_0200f40c(void);
void func_020f4c6c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020c86d4(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x104)  = (u8) ((Unk1 *) &data_0213ad98)->unk_02;
    M2C_FIELD(((Unk2 *) &data_0214bcc0)->unk_7ac, u16 *, 6)   = 0x708U;
    M2C_FIELD(((Unk2 *) &data_0214bcc0)->unk_7ac, u16 *, 8)   = 0x708U;
    M2C_FIELD(((Unk2 *) &data_0214bcc0)->unk_7ac, u16 *, 0xA) = 0x708U;
    func_020f4c6c(0,
                  (s32) (u16) (((s32) M2C_FIELD(((Unk2 *) &data_0214bcc0)->unk_7ac, u16 *, 6) >> 7) |
                               (((s32) M2C_FIELD(((Unk2 *) &data_0214bcc0)->unk_7ac, u16 *, 8) >> 7) << 5) |
                               (((s32) M2C_FIELD(((Unk2 *) &data_0214bcc0)->unk_7ac, u16 *, 0xA) >> 7) << 0xA)),
                  0);
    ((Unk1 *) &data_0213ad98)->unk_00 = 4;
    ((Unk1 *) &data_0213ad98)->unk_01 = 6;
    ((Unk1 *) &data_0213ad98)->unk_02 = 4U;
    func_0200f208();
    func_0200f40c();
    ((Unk3 *) &data_02143cc0)->unk_28 = 0x382000;
    ((Unk3 *) &data_02143cc0)->unk_2c = 0xC7000;
    ((Unk3 *) &data_02143cc0)->unk_30 = 0xFFE22000;
    ((Unk3 *) &data_02143cc0)->unk_34 = 0x3FC000;
    ((Unk3 *) &data_02143cc0)->unk_38 = 0x5E000;
    ((Unk3 *) &data_02143cc0)->unk_3c = 0xFFE22000;
}
