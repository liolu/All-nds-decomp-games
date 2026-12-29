/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020d5388(void) {
    if ((s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 2) + 1) <
        (s32) M2C_FIELD((((Obj *) &data_0213b890)->unk_4c + M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 1)), u8 *,
                        0x18)) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 5) = 1;
    } else {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 5) = 0;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 2) != 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 4) = 1;
        return;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 4) = 0;
}
