/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_0213e644();                  /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_021778e0;

s32 func_02018ff8(void) {
    if (M2C_FIELD(&data_021714a0, s32 *, 0x34) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_021714a0, s32 *, 0x34) != 4) {
        return 0;
    }
    func_020187cc(6);
    if (func_0213e644(&data_021778e0, 0xD) != 0) {
        func_020187d8();
        return 0;
    }
    return 1;
}
