/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

M2C_UNK func_02070ecc(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_020c46b4(M2C_UNK);                     /* extern */

void func_020a49d8(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 2);
    if (temp_r0 != 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 2) = (u8) (temp_r0 - 1);
        return;
    }
    func_02070ecc(&data_0213ad50, &data_0213bf46);
    func_020c46b4(0);
}
