/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
    u8 unk_1f[0x2d];
    s32 unk_4c;
} Obj;

s32 func_020045d0(M2C_UNK, u8);

void func_020b09f8(void) {
    s32 var_r4;
    u8 t;

    var_r4 = ((Obj *) &data_0213b890)->unk_1e;
    if (func_020045d0(0, (u8) var_r4) == 0) {
        var_r4 = 0;
    } else {
        t                                 = M2C_FIELD(((var_r4 * 0x2C0) + ((Obj *) &data_0213b890)->unk_4c), u8 *, 0x2B9);
        var_r4                            = var_r4 | 0x80;
        ((Unk1 *) &data_0213ad48)->unk_01 = (u8) ((u32) (t << 0x1C) >> 0x1C);
    }
    ((Unk1 *) &data_0213ad48)->unk_00 = (u8) var_r4;
}
