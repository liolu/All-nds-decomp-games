/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

M2C_UNK func_020c3b9c();                            /* extern */
s32 func_020f3244(M2C_UNK *, s32);                  /* extern */

void func_020c3bd0(Obj *arg0, s32 arg1) {
    func_020c3b9c();
    if (arg1 != 0) {
        arg0->unk_30 = func_020f3244((s32 *) data_0213b3ac, arg1);
    }
}
