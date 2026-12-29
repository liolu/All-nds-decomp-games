/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2];
    u8 unk_24;
    u8 unk_25;
} Obj;

M2C_UNK func_0200e998(M2C_UNK *, u8);               /* extern */

void func_020c4ab8(void) {
    u8 temp_r1;
    u8 temp_r4;

    ((Obj *) &data_0213b890)->unk_24 = (u8) (((Obj *) &data_0213b890)->unk_24 - 1);
    if (((Obj *) &data_0213b890)->unk_24 == 0) {
        temp_r4                          = ((Obj *) &data_0213b890)->unk_25;
        temp_r1                          = *((u8 *) ((s8 *) &data_02125798 + (temp_r4 * 2)));
        ((Obj *) &data_0213b890)->unk_25 = (u8) (temp_r4 + 1);
        func_0200e998(&data_0213b8b6, temp_r1);
        ((Obj *) &data_0213b890)->unk_24 = (u8) * ((u8 *) ((s8 *) &data_02125799 + (temp_r4 * 2)));
        if (((Obj *) &data_0213b890)->unk_24 == 0) {
            ((Obj *) &data_0213b890)->unk_21 = 2;
        }
    }
}
