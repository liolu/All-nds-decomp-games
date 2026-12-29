/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    s32 unk_1c;
} Obj;

u16 func_020e8ad0(Obj *arg0, s32 *arg1, s32 *arg2) {
    u16 temp_r0;
    u16 temp_r4;

    temp_r4             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    data_0215400c       = 1;
    *arg1               = arg0->unk_1c;
    *arg2               = arg0->unk_18;
    data_0215400c       = 0;
    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = temp_r4;
    return temp_r0;
}
