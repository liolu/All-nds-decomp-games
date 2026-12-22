/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b9c8();             /* extern */
s32 func_ov003_0223f648();                          /* extern */
extern void *data_020ca580;

void func_02019ac4(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1AD0) = 1;
    M2C_FIELD(arg0, s32 *, 4)      = 0x23;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x1AD4);
    if ((temp_r0 == 0xAB) || (temp_r0 == 0xDA)) {
        if (func_ov003_0223f648() > 0) {
            func_0201b9c8(arg0, 0x27);
            return;
        }
        func_0201b9c8(arg0, 0x21);
        return;
    }
    M2C_FIELD(data_020ca580, s32 *, 0x244B0) = 0;
    func_0201b9c8(arg0, 0x21);
}
