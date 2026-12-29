/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    s32 unk_1c;
} Obj;

u16 func_020e8a7c(Obj *arg0, s32 arg1) {
    u16 temp_lr;
    u16 temp_r0;

    temp_lr             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    data_0215400c       = 1;
    arg0->unk_1c        = (s32) (arg0->unk_1c - arg1);
    arg0->unk_18        = (s32) (arg0->unk_18 + arg1);
    data_0215400c       = 0;
    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = temp_lr;
    return temp_r0;
}
