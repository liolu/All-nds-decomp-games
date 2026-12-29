/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xae];
    u16 unk_ae;
} Unk1;

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
    u8 unk_aa[0x4];
    u16 unk_ae;
    u8 unk_b0[0xd0];
    s16 unk_180;
} Obj;

M2C_UNK func_02075e90(void *, s32, s32);            /* extern */
M2C_UNK func_020d9538(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 _ffix();                                /* extern */
s32 _ffltu(u16);                             /* extern */
M2C_UNK _fmul(s32, s32);                    /* extern */

void func_0204eb14(void) {
    s16 temp_r1;
    s32 temp_r4;
    u16 temp_r2;
    u16 temp_r6;
    Unk1 *temp_r5;

    temp_r2 = ((Obj *) data_027e000c)->unk_ae;
    if ((u32) temp_r2 <= 0x9C4U) {
        ((Obj *) data_027e000c)->unk_91  = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
        ((Obj *) data_027e000c)->unk_a8  = 1;
        ((Obj *) data_027e000c)->unk_180 = 1;
        return;
    }
    ((Obj *) data_027e000c)->unk_ae = (u16) (temp_r2 - 8);
    temp_r5                         = (Unk1 *) data_027e000c;
    temp_r6                         = temp_r5->unk_ae;
    _fmul(0x40FFAE14, _ffltu(temp_r6));
    temp_r4 = _ffix();
    _fmul(0x40C00000, _ffltu(temp_r6));
    func_02075e90((u8 *) temp_r5 + 0x54, temp_r4, _ffix());
    temp_r1                         = ((Obj *) data_027e000c)->unk_a8;
    ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r1 - 1);
    if ((temp_r1 == 0) && (((Obj *) data_027e000c)->unk_180 != 0)) {
        func_020d9538(data_027e000c, 0, -1, -2);
        ((Obj *) data_027e000c)->unk_a8  = 8;
        ((Obj *) data_027e000c)->unk_180 = (s16) (((Obj *) data_027e000c)->unk_180 - 1);
    }
}
