/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5b0];
    s32 unk_5b0;
} Unk2;

typedef struct {
    u8 unk_00[0xa6];
    u16 unk_a6;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_020d7b28();                                /* extern */
s32 func_020d7c40();                                /* extern */
M2C_UNK func_020d87f0();                            /* extern */
M2C_UNK func_020d880c(M2C_UNK);                     /* extern */
extern M2C_UNK (*data_0213ad20)(M2C_UNK *);

void func_020d7cac(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        func_020d87f0();
        return;
    }
    func_020d880c(1);
    if (((Unk1 *) &data_021431c0)->unk_a6 != 0) {
        if (((Unk2 *) &data_02142cc0)->unk_5b0 != 0) {
            if (func_020d7c40() == 0) {
                func_020d880c(9);
            }
        } else if (func_020d7b28() == 0) {
            if (data_0213ad20 != NULL) {
                data_0213ad20(&data_02126ec8);
            }
            func_020d880c(9);
        }
    }
}
