/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u32 unk_1c;
    s32 unk_20;
} Obj;

void func_020e8bcc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Obj *arg5) {
    s32 temp_r0;

    temp_r0 = arg5->unk_18;
    if (temp_r0 != 0) {
        arg5->unk_18 = (s32) (temp_r0 - arg3);
        arg5->unk_20 = (s32) (arg5->unk_20 + ((u32) arg3 >> 1));
    }
    arg5->unk_1c = (u32) (arg5->unk_1c + arg3);
    if ((u32) arg5->unk_1c > 0x4000U) {
        arg5->unk_1c = 0x4000U;
    }
}
