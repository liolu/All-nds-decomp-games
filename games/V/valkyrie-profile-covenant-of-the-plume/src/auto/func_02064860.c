/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x14];
    s32 unk_2C;
} Obj02064860;

extern s32 data_020b8b94;
int func_02051be8(s32 manager, u8 kind, s32 resource);
s32 func_02051d30(s32 a, s32 b, s32 c, s32 d, s32 e);

s32 func_02064860(Obj02064860 *arg0) {
    s32 r4;
    s32 r5;
    s32 ret;

    if (*(volatile s32 *) &arg0->unk_14 == 0) {
        return 1;
    }
    r5 = 1;
    r4 = func_02051be8(data_020b8b94, 0, arg0->unk_14);
    if (arg0->unk_2C != 0) {
        r5 = func_02051d30(data_020b8b94, 0, arg0->unk_2C, 0, 0);
    }
    ret = 0;
    if (r4 == 0 || r5 == 0) {
        ret = 0;
    } else {
        arg0->unk_14 = 0;
        ret          = 1;
    }
    return ret;
}
