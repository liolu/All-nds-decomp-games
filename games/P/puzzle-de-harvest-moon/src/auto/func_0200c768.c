#include "m2c.h"

s32 func_0200235c();                                /* extern */
M2C_UNK func_02002a94();                            /* extern */
M2C_UNK func_0200bb80();              /* extern */
M2C_UNK func_0200bbc0();             /* extern */
extern M2C_UNK data_020612fc;
extern M2C_UNK data_0206a670;

s32 func_0200c768(void *arg0) {
    func_0200bb80(&data_020612fc, M2C_FIELD(&data_0206a670, u16 *, 6));
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        func_02002a94();
        if (func_0200235c() == 0xA) {
            return -1;
        }
        func_0200bbc0(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        return 1;
    }
    return 1;
}
