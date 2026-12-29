/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3ea9];
    s8 unk_3ea9;
    u8 unk_3eaa;
} Obj;

void func_020074d8(void) {
    s32 var_r3;
    s8 var_r3_2;
    u8 *base;

    var_r3 = 0;
    base   = (u8 *) data_02137298;
    if (base[0x3EAA] & 2) {
        if (((volatile u8 *) base)[0x3EAA] & 4) {
            var_r3 = 1;
        }
    }
    if (var_r3 != 0) {
        var_r3_2 = 1;
    } else {
        var_r3_2 = 0;
    }
    ((Obj *) data_02137298)->unk_3ea9 = var_r3_2;
    ((Obj *) data_02137298)->unk_3eaa = (u8) (((Obj *) data_02137298)->unk_3eaa & ~2);
    ((Obj *) data_02137298)->unk_3eaa = (u8) (((Obj *) data_02137298)->unk_3eaa & ~4);
}
