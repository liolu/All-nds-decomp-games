/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa1];
    u8 unk_a1;
} Unk3;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x89];
    s8 unk_93;
    u8 unk_94[0xd];
    u8 unk_a1;
} Unk2;

typedef struct {
    u8 unk_00[0x98];
    s8 unk_98;
    u8 unk_99[0x53];
    u16 unk_ec;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    void *unk_08;
} Obj;

s32 func_02058d90(Obj *arg0) {
    u8 temp_ip;
    u8 temp_r3;
    Unk2 *temp_ip_2;
    Unk1 *temp_r2;
    Unk3 *temp_r2_2;

    temp_ip                                                       = M2C_FIELD(arg0->unk_08, u8 *, 1);
    M2C_FIELD(arg0->unk_04, u8 *, 0xA2)                           = temp_ip;
    *M2C_FIELD(M2C_FIELD(arg0->unk_04, void **, 0), s32 **, 0x10) = temp_ip << 0xC;
    M2C_FIELD(arg0->unk_04, s8 *, 0xA3)                           = 0;
    M2C_FIELD(arg0->unk_04, s8 *, 0x98)                           = 7;
    M2C_FIELD(arg0->unk_04, s16 *, 0xA6)                          = 0;
    temp_r2                                                       = (Unk1 *) (arg0->unk_04);
    if (temp_r2->unk_ec & 0x20) {
        temp_r2->unk_98 = 0;
    }
    temp_ip_2 = (Unk2 *) (arg0->unk_04);
    if ((u32) temp_ip_2->unk_09 < 0x20U) {
        temp_r3 = temp_ip_2->unk_a1;
        if ((u32) temp_r3 > 0xFU) {
            temp_ip_2->unk_93 = 3;
        } else {
            temp_ip_2->unk_93 = (s8) (*((u8 *) ((s8 *) &data_02121e70 + (temp_r3 * 2))) + 1);
            temp_r2_2         = (Unk3 *) (arg0->unk_04);
            temp_r2_2->unk_a1 = (u8) * ((u8 *) ((s8 *) &data_02121e71 + (temp_r2_2->unk_a1 * 2)));
        }
    } else {
        temp_ip_2->unk_93 = 1;
    }
    return 2;
}
