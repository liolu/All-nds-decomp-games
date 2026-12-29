/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x24ae];
    u8 unk_24af;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

M2C_UNK func_02098030();                            /* extern */

void func_020973bc(void) {
    if (data_0213ad84 == 0) {
        ((Obj *) &data_0213b890)->unk_44   = 0;
        ((Unk1 *) data_02137ed8)->unk_24af = (u8) (((Unk1 *) data_02137ed8)->unk_24af & ~4);
        func_02098030();
        ((Unk1 *) data_02137ed8)->unk_00 = 3;
    }
}
