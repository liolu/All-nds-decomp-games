#include "m2c.h"

M2C_UNK func_0203c0b0();     /* extern */
void *func_ov010_02229b00();                        /* extern */
extern M2C_UNK data_0212c5c8;

s32 func_020de884(M2C_UNK arg0) {
    if (!(M2C_FIELD(func_ov010_02229b00(), u8 *, 0x1A) & 2)) {
        return -1;
    }
    func_0203c0b0(arg0, &data_0212c5c8, 0x5DC000);
    return 0x7FFFFF;
}
