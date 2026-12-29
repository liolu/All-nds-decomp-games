/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0x59];
    u16 unk_ec;
} Obj;

typedef s32 (*Handler)(void);
extern Handler data_0211cff0[];

s32 func_02055390(void) {
    s32 var_r0;

    data_0211cff0[((Obj *) data_027e000c)->unk_92]();
    var_r0 = ((Obj *) data_027e000c)->unk_ec & 2;
    if (var_r0 != 0) {
        var_r0 = data_0211cff0[((Obj *) data_027e000c)->unk_92]();
    }
    return var_r0;
}
