/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Obj;

s32 func_020e8888(s32);                             /* extern */

s32 func_020e779c(Obj *arg0) {
    if (arg0 == NULL) {
        return -1;
    }
    return func_020e8888(arg0->unk_48);
}
