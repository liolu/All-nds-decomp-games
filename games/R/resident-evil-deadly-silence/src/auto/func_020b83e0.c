/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0200d820(s32, M2C_UNK);                /* extern */
M2C_UNK func_020b86d0(s32);                         /* extern */

void func_020b83e0(s32 arg0) {
    s32 temp_r0;
    Obj *temp_r4;

    temp_r4 = (Obj *) ((M2C_UNK *) ((s8 *) &data_0213abcc + (arg0 * 8)));
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_0213abcc + (arg0 * 8)));
    if ((temp_r0 != 0) && (temp_r4->unk_04 != 0)) {
        func_0200d820(temp_r0, 6);
        func_020b86d0(temp_r4->unk_04);
        temp_r4->unk_00 = 0;
        temp_r4->unk_04 = 0;
    }
}
