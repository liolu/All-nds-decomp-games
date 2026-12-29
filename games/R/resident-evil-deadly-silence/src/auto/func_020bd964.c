/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x17];
    s8 unk_21;
    u8 unk_22[0x3];
    s8 unk_25;
    u8 unk_26[0x26];
    void *unk_4c;
    u8 unk_50[0x208];
    void *unk_258;
} Obj;

M2C_UNK func_020b3a24();               /* extern */

void func_020bd964(void) {
    s32 *temp_r2;
    u8 temp_r4;

    temp_r2 = M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 **, 0x10);
    *temp_r2 += 0x1000;
    if ((s32) *M2C_FIELD(((Obj *) &data_0213b890)->unk_258, s32 **, 0x10) >= 0x28000) {
        temp_r4 = *(u8 *) ((s8 *) &data_0211dcfc + 3 + (((Obj *) &data_0213b890)->unk_09 * 4));
        if (((Obj *) &data_0213b890)->unk_09 == 0x3E) {
            func_020b3a24(&data_0213bec8, temp_r4);
        }
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 4) = (s16) * (u8 *) ((s8 *) &data_0211dc54 + temp_r4);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 8) = 0;
        ((Obj *) &data_0213b890)->unk_25                      = 1;
        ((Obj *) &data_0213b890)->unk_21                      = 2;
    }
}
