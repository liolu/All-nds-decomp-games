/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201c0a8();                            /* extern */
M2C_UNK func_0201c6c4();                     /* extern */
M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_02031788();            /* extern */
extern M2C_UNK data_02135e34;

void func_020a57ec(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        default:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            func_0201c0a8();
            func_0201c6c4(0);
            break;
    }
    func_02031788(0xE, 0);
    func_02031788(0xE, 1);
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0xDC));
    M2C_FIELD(arg0, s32 *, 0xDC)        = 0;
    M2C_FIELD(&data_02135e34, s32 *, 4) = 0;
}
