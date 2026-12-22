/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02052e40(); /* extern */
M2C_UNK func_02052fd4(); /* extern */
s32 func_020532bc();            /* extern */
extern void *data_020ca580;

s32 func_020542dc(void *arg0, s32 arg1) {
    s32 var_r4;
    u8 temp_r0;

    var_r4  = 0;
    temp_r0 = M2C_FIELD(data_020ca580, u8 *, 0x1BCDD);
    if ((M2C_FIELD(data_020ca580, u8 *, 0x1BCDE) != temp_r0) || (arg1 != 0)) {
        var_r4                                  = func_020532bc(temp_r0, 1, 0xE);
        M2C_FIELD(data_020ca580, u8 *, 0x1BCDE) = (u8) M2C_FIELD(data_020ca580, u8 *, 0x1BCDD);
    }
    func_02052fd4(M2C_FIELD(arg0, s32 *, 0x54), arg0 + 0x30, M2C_FIELD(data_020ca580, u8 *, 0x1BCDD), 1, 0xE);
    func_02052e40(M2C_FIELD(arg0, s32 *, 0x54), arg0 + 0x30, M2C_FIELD(data_020ca580, u8 *, 0x1BCDD), 1, 0xE);
    return var_r4;
}
