/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201b7ec();                 /* extern */
M2C_UNK func_0201b9c8();             /* extern */
M2C_UNK func_ov003_02292f78();                      /* extern */
M2C_UNK func_ov003_02294300();                      /* extern */
extern void *data_020ca580;

void func_0201aac8(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_r0                    = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov003_02294300();
        func_ov003_02292f78();
    }
    if (func_0201b7ec(arg0, 1) == 0) {
        func_0201b9c8(arg0, 0xB);
        return;
    }
    M2C_FIELD(data_020ca580, s32 *, 0x244B0) = 0xDA;
    M2C_FIELD(arg0, s32 *, 0x1AD4)           = (s32) M2C_FIELD(data_020ca580, s32 *, 0x244B0);
    M2C_FIELD(arg0, s32 *, 0x1AD0)           = 6;
    M2C_FIELD(arg0, s32 *, 4)                = 0x23;
    func_0201b9c8(arg0, 0x21);
}
