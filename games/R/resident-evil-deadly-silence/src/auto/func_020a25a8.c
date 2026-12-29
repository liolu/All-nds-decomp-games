/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk3;

typedef struct {
    u8 unk_00[0xee];
    u16 unk_ee;
    u16 unk_f0;
} Unk2;

typedef struct {
    u8 unk_00[0xf4f];
    u8 unk_f4f;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
} Obj;

s32 func_020a25a8(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        ((Unk1 *) &data_02143cc0)->unk_f4f = (u8) (((Unk1 *) &data_02143cc0)->unk_f4f | 0x30);
    } else {
        ((Unk1 *) &data_02143cc0)->unk_f4f = (u8) (((Unk1 *) &data_02143cc0)->unk_f4f | 0x20);
    }
    ((Unk2 *) &data_02144bc0)->unk_ee = (u16) arg0->unk_04;
    ((Unk2 *) &data_02144bc0)->unk_f0 = (u16) arg0->unk_06;
    arg0->unk_02                      = (u16) (arg0->unk_02 ^ 1);
    ((Unk3 *) &data_0213bdcc)->unk_44 = (s32) (((Unk3 *) &data_0213bdcc)->unk_44 | 0x10);
    return 0;
}
