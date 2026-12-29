/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x1cc];
    s32 unk_1d0;
} Obj;

s32 func_02084afc();                                /* extern */
s32 func_02087f48();                                /* extern */

s32 func_0207ce5c(Obj *arg0) {
    if (func_02084afc() != 0) {
        return 1;
    }
    if ((s32) M2C_FIELD(arg0->unk_00, s32 *, 0x30) > 0xB00) {
        return 0;
    }
    if (arg0->unk_1d0 != 0) {
        return 0;
    }
    return func_02087f48() & 1;
}
