#include "m2c.h"

M2C_UNK func_02087398();                         /* extern */
s32 func_02087414();                         /* extern */
s32 func_02087684();                         /* extern */
s32 func_020878bc();                         /* extern */
s32 func_020a99dc();                                /* extern */
extern u16 data_0226ecb8;

void func_02087310(M2C_UNK arg0) {
    if (!(func_020a99dc() & 0x100) && (func_02087414(arg0) == 1)) {
        func_02087398(0x14);
        return;
    }
    if (!(func_020a99dc() & 0x800) && (func_02087684(arg0) == 1)) {
        func_02087398(0);
        return;
    }
    if (func_020878bc(arg0) != 1) {
        return;
    }
    func_02087398((s16) (data_0226ecb8 + 0x10));
}
