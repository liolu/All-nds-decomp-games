/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Obj;

M2C_UNK func_021009bc();                          /* extern */

void func_02056ed4(void) {
    if (((Obj *) &data_0213bdcc)->unk_48 & 2) {
        if (((Unk1 *) &data_0213b890)->unk_01 == 0) {
            func_021009bc(*(s8 *) ((s8 *) data_02137470 + (data_02137468 & 7)));
        }
    } else {
        func_021009bc(0);
        data_02137470 = (M2C_UNK *) ((s8 *) &data_0211d1d8 + ((data_02137468 & 3) * 8));
    }
    data_02137468 += 1;
}
