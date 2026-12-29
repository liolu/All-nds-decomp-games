/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x4];
    s16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
    u8 unk_50[0x208];
    void *unk_258;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */
M2C_UNK func_020cd264();                            /* extern */
s32 func_020cd71c();                                /* extern */

void func_020cd978(void) {
    s32 *temp_r2;

    temp_r2 = M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 **, 0x10);
    *temp_r2 += 0x1000;
    if (*M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 **, 0x10) == 0x4000) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0;
    }
    if (*M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 **, 0x10) == 0x7000) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10)    = 0x7FFF;
        *M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 **, 0x10) = 0;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x13) =
            (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x13) - 1);
        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x13) == 0) {
            ((Obj *) &data_0213b890)->unk_26 = 0x1E;
        }
        func_020cd264();
        func_020b82fc(0xBC);
        if (func_020cd71c() != 0) {
            func_020c4798(2);
        }
        ((Obj *) &data_0213b890)->unk_21 = 0;
    }
}
