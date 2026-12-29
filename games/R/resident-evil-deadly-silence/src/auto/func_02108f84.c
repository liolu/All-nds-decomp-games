/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    s32 unk_14;
} Obj;

s32 func_02107e90(void *, s32);                     /* extern */
M2C_UNK func_0210800c(void *, s32);                 /* extern */
M2C_UNK func_02108fcc();                            /* extern */
s32 func_02109070(s32);                             /* extern */

s32 func_02108f84(Obj *arg0) {
    func_0210800c(arg0, func_02107e90(arg0, arg0->unk_10));
    if (func_02109070(arg0->unk_08) != 0) {
        func_02108fcc();
    }
    if (arg0->unk_14 == 0) {
        return 1;
    }
    return 0;
}
