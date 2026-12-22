#include "m2c.h"

s32 func_0203c0b0();         /* extern */
void *func_ov010_02229b00();                        /* extern */
extern M2C_UNK data_0212c5d0;
extern M2C_UNK data_0212c5e0;

s32 func_020de5b0(M2C_UNK arg0) {
    if (!(M2C_FIELD(func_ov010_02229b00(), u8 *, 0x1A) & 2)) {
        return -1;
    }
    if (func_0203c0b0(arg0, &data_0212c5e0, 1) != 1) {
        return -1;
    }
    func_0203c0b0(arg0, &data_0212c5d0, 0x5DC000);
    return 0x7FFFFF;
}
