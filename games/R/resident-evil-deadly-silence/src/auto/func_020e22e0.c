/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0xa];
    s32 unk_0c;
} Obj;

s32 func_020e7314(s32);                             /* extern */
M2C_UNK func_020e7320(s32, M2C_UNK);                /* extern */

void func_020e22e0(Obj *arg0) {
    data_0214f794 = func_020e7314(arg0->unk_0c);
    if (func_020e7314(arg0->unk_0c) > 0) {
        return;
    }
    func_020e7320(arg0->unk_0c, 0);
    arg0->unk_01 = 5;
}
