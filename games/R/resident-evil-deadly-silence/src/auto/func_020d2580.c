/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2a];
    void *unk_4c;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u16 unk_06;
} Obj;

M2C_UNK func_020d1f7c(M2C_UNK);                     /* extern */
M2C_UNK func_020d23f0(s32);                         /* extern */
s32 func_020d2468();                                /* extern */
s32 func_020fef58(s32, s32);                        /* extern */

void func_020d2580(void) {
    s32 var_r4;

    func_020d1f7c(0);
    var_r4 = -1;
    if ((((Obj *) &data_0213ae4c)->unk_02 != 0) && (func_020d2468() == 1)) {
        M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s32 *, 4) =
            (s32) (func_020fef58((0x9E - ((Obj *) &data_0213ae4c)->unk_04) << 0xC, (0x56 - ((Obj *) &data_0213ae4c)->unk_06)
                                                                                       << 0xC)
                   << 0x10);
        ((Unk1 *) &data_0213b890)->unk_21 = 1;
        var_r4                            = 0;
    }
    M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s32 *, 0xD0) = var_r4;
    func_020d23f0(var_r4);
}
