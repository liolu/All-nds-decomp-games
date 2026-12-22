#include "m2c.h"

M2C_UNK func_020af828();                    /* extern */
extern M2C_UNK data_ov002_021f30f4;

void func_020afa64(s32 arg0) {
    s32 var_r3;

    if (arg0 == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_020af828(arg0, M2C_FIELD(M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_ov002_021f30f4 + (var_r3 * 0x18))), void **, 0x34),
                                  s32 *, 0x10));
}
