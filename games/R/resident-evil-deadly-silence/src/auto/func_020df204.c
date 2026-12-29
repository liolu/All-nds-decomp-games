/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x2];
    s32 unk_04;
} Obj;

s32 func_020dbf54(s32, M2C_UNK);                    /* extern */
s32 func_020dbf68(s32);                             /* extern */

s32 func_020df204(Obj *arg0, M2C_UNK arg1) {
    if ((func_020dbf68(arg0->unk_04) > 0) && ((u32) (u8) (s8) (arg0->unk_01 - 2) <= 1U)) {
        return func_020dbf54(arg0->unk_04, arg1);
    }
    return -0x80;
}
