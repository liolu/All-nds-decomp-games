/* compiler: 1.2/sp2p3  */
#include "m2c.h"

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

s32 func_02058d34(Obj *arg0) {
    u8 temp_ip;
    Unk1 *temp_r1;

    temp_ip                                                       = M2C_FIELD(arg0->unk_08, u8 *, 1);
    M2C_FIELD(arg0->unk_04, u8 *, 0xA2)                           = temp_ip;
    *M2C_FIELD(M2C_FIELD(arg0->unk_04, void **, 0), s32 **, 0x10) = temp_ip << 0xC;
    M2C_FIELD(arg0->unk_04, s8 *, 0xA3)                           = 0;
    M2C_FIELD(arg0->unk_04, s8 *, 0x98)                           = 7;
    M2C_FIELD(arg0->unk_04, s16 *, 0xA6)                          = 0;
    temp_r1                                                       = (Unk1 *) (arg0->unk_04);
    if (temp_r1->unk_ec & 0x20) {
        temp_r1->unk_98 = 0;
    }
    return 2;
}
