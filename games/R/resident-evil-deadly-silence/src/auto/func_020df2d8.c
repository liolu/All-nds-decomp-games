/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_020dbf80(s32);                             /* extern */

s32 func_020df2d8(Obj *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return func_020dbf80(arg0->unk_04);
}
