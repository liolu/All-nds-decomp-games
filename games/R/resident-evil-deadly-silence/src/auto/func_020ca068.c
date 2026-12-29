/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    s8 unk_1e;
    u8 unk_1f[0x5];
    u8 unk_24;
    u8 unk_25[0x27];
    void *unk_4c;
} Obj;

s32 func_020c0148(void *);                          /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */
s8 func_020c9ce4();                                 /* extern */
M2C_UNK func_020c9ef0();                            /* extern */

void func_020ca068(void) {
    s8 temp_r0;

    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 3) = (u8) ((Obj *) &data_0213b890)->unk_24;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 1) = 0;
    if (((Obj *) &data_0213b890)->unk_24 == 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0) = -1;
    } else if (((Obj *) &data_0213b890)->unk_24 == 6) {
        ((Obj *) &data_0213b890)->unk_1e = 1;
    }
    if (func_020c0148(((Obj *) &data_0213b890)->unk_4c + 0x1C) == 1) {
        func_020c4798(2);
        return;
    }
    temp_r0 = func_020c9ce4();
    if (temp_r0 != -1) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 2) = temp_r0;
        func_020c9ef0();
    }
}
