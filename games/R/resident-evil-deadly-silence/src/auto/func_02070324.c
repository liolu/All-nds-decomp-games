/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

s32 func_021094e8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02109838();                            /* extern */

s32 func_02070324(Obj *arg0, M2C_UNK arg1) {
    func_02109838();
    if (func_021094e8(arg0, arg1) != 0) {
        return arg0->unk_24 - arg0->unk_20;
    }
    return -1;
}
