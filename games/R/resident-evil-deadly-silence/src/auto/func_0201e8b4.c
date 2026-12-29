/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x68];
    u8 unk_a0;
} Obj;

s16 func_0201e8b4(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r1;

    temp_r1      = (arg2 * arg0->unk_a0) + arg1;
    arg0->unk_34 = (s32) (arg0->unk_34 - temp_r1);
    if ((s32) arg0->unk_34 > arg3) {
        arg0->unk_34 = arg3;
        return temp_r1;
    }
    arg0->unk_a0 = (u8) (arg0->unk_a0 + 1);
    return 0;
}
