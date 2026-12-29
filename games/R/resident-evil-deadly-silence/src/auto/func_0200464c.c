/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1a5];
    s8 unk_1a5;
    u8 unk_1a6[0x2];
    s32 unk_1a8;
} Obj;

s32 func_0210c764();

s32 func_0200464c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0210c764(arg0, arg2, arg1, 0, 0, 0, 6, 1, 0);
    if (temp_r0 == 0) {
        ((Obj *) &data_02136eb0)->unk_1a5 = 1;
        ((Obj *) &data_02136eb0)->unk_1a8 = -1;
    }
    return temp_r0;
}
