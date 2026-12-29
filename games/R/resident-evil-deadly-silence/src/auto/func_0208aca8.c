/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c0];
    u8 unk_2c0;
} Obj;

s32 func_0208ace0(void *);                          /* extern */

s32 func_0208aca8(Obj *arg0) {
    s32 var_r0;

    if (arg0->unk_2c0 == 0) {
        return 0;
    }
    var_r0 = func_0208ace0((u8 *) arg0 + 0x2B8);
    if (var_r0 == -1) {
        var_r0 = 0;
    }
    return var_r0;
}
