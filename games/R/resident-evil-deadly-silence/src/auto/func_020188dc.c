/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0xd8];
    u8 unk_169;
    u8 unk_16a;
    u8 unk_16b;
} Obj;

M2C_UNK func_0209109c(M2C_UNK, M2C_UNK, s32);       /* extern */

void func_020188dc(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r3;

    var_r3 = arg3;
    if ((arg0->unk_90 == 1) && (((((Unk1 *) &data_0213ad48)->unk_04 != 0) && (arg0->unk_169 & 1)) || (arg0->unk_16b == 2))) {
        var_r3 |= 0x10;
    }
    func_0209109c(arg1, arg2, var_r3);
}
