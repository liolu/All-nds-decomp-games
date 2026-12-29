/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    M2C_UNK *unk_a8;
    u8 unk_ac[0x8];
    u8 unk_b4;
} Obj;

M2C_UNK func_020c440c();                            /* extern */
M2C_UNK func_020c46d4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020c47b8();                            /* extern */
extern M2C_UNK func_02072550;
extern M2C_UNK func_020ae394;
extern M2C_UNK func_020d69c0;

void func_020b19cc(void) {
    if (((Obj *) &data_0213b2b4)->unk_b4 == 0) {
        ((Obj *) &data_0213b2b4)->unk_b4 = 1U;
        func_020c47b8();
        func_020c46d4(0x18, 0);
    }
    func_020c440c();
    if (((Unk1 *) &data_0213b890)->unk_01 == 5) {
        if (((Unk2 *) &data_0213ad48)->unk_00 != 0) {
            if (((Unk2 *) &data_0213ad48)->unk_01 & 1) {
                ((Obj *) &data_0213b2b4)->unk_a8 = &func_02072550;
                return;
            }
            ((Unk2 *) &data_0213ad48)->unk_01 = 4U;
            ((Obj *) &data_0213b2b4)->unk_a8  = &func_020ae394;
            return;
        }
        ((Obj *) &data_0213b2b4)->unk_a8 = &func_020d69c0;
    }
}
