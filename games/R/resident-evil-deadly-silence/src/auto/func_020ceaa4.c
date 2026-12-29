/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0x4];
    s16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
} Obj;

s32 func_020c0148();                             /* extern */
M2C_UNK func_020c4798();                     /* extern */
M2C_UNK func_020ce164();                            /* extern */
M2C_UNK func_020ce1e4();                            /* extern */
M2C_UNK func_020ce36c();                            /* extern */
M2C_UNK func_020ce5d0();                            /* extern */
M2C_UNK func_020ce688();                     /* extern */
s32 func_020ce94c();                                /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;

void func_020ceaa4(void) {
    if (data_0213ad84 == 0) {
        if (func_020c0148(((Obj *) &data_0213b890)->unk_4c + 0x164) == 1) {
            func_020c4798(2);
            return;
        }
        func_020ce1e4();
        func_020ce164();
        func_020ce36c();
        func_020ce5d0();
        func_020ce688(0x10);
        if (func_020ce94c() == 1) {
            ((Obj *) &data_0213b890)->unk_26                         = 0x1E;
            ((Obj *) &data_0213b890)->unk_21                         = (u8) (((Obj *) &data_0213b890)->unk_21 + 2);
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x146) = 4;
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x148) = 0x10;
            if ((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x13C) <
                (s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x138)) {
                M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x147) = 0;
                return;
            }
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x147) = 1;
        }
    }
}
