/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    u8 unk_03[0x5];
    u16 unk_08;
    u8 unk_0a[0x6];
    u16 unk_10;
} Obj;

M2C_UNK func_020134fc(void *);                      /* extern */

void func_020135cc(void) {
    s32 temp_r1;
    u8 var_r4;

    var_r4 = 0;
    ((Obj *) &data_0213ae4c)->unk_02 =
        (s8) (((Obj *) &data_0213ae4c)->unk_08 & (((Obj *) &data_0213ae4c)->unk_08 ^ ((Obj *) &data_0213ae4c)->unk_10));
    do {
        temp_r1 = var_r4 * 0xC;
        if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0213ae4c + temp_r1)), s32 *, 0x1C) != 0) {
            func_020134fc((M2C_UNK *) ((s8 *) &data_0213ae60 + temp_r1));
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
}
