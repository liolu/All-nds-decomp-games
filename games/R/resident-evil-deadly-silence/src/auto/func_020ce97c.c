/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x148];
    s8 unk_148;
} Unk1;

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0x2a];
    void *unk_4c;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
M2C_UNK func_020ce5d0();                            /* extern */
M2C_UNK func_020ce688(s8);                          /* extern */
s8 _s32_div_f(s8, M2C_UNK);                      /* extern */

void func_020ce97c(void) {
    s8 temp_r0;
    Unk1 *temp_r4;

    func_020ce5d0();
    M2C_FIELD((((Obj *) &data_0213b890)->unk_4c + M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x147)), s8 *, 0x140) =
        0xE;
    M2C_FIELD((((Obj *) &data_0213b890)->unk_4c + (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x147) ^ 1)), s8 *,
              0x140) = (s8) (0xE - (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x146) * 2));
    func_020ce688(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x148));
    if ((M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x13C) ==
         M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x138)) ||
        (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x145) != 0)) {
        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x146) == 0) {
            func_020b82fc(0xDA);
            ((Obj *) &data_0213b890)->unk_21 = (u8) (((Obj *) &data_0213b890)->unk_21 - 1);
            return;
        }
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x147) =
            (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x147) ^ 1);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x146) =
            (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x146) - 1);
        temp_r4 = (Unk1 *) (((Obj *) &data_0213b890)->unk_4c);
        temp_r0 = temp_r4->unk_148;
        if (temp_r0 != 4) {
            temp_r4->unk_148 = _s32_div_f(temp_r0, 2);
        }
    }
}
