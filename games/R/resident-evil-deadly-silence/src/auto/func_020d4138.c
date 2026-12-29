/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

s32 func_020c0148();                             /* extern */
M2C_UNK func_020c4798();                     /* extern */
M2C_UNK func_020d3e34();                            /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;

void func_020d4138(void) {
    s32 temp_r0;

    if (data_0213ad84 == 0) {
        if (func_020c0148(((Obj *) &data_0213b890)->unk_4c + 0x5C) == 1) {
            func_020c4798(2);
            return;
        }
        func_020d3e34();
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x34) =
            (s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x34) +
                   M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x38));
        temp_r0 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x34);
        if (temp_r0 > 0x3E8) {
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x34) = 0x3E8;
            return;
        }
        if (temp_r0 < 0) {
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x34) = 0;
        }
    }
}
