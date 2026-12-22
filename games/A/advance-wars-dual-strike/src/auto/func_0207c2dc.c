/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207b620();                                /* extern */
M2C_UNK func_0207b704();                            /* extern */
s32 func_0207c3b4();                                /* extern */
M2C_UNK func_0207c470();                            /* extern */
extern void *data_0217d81c;
extern s32 data_022cae30;
extern void *data_022cae50;

void func_0207c2dc(void *arg0) {
    u16 temp_ip;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        M2C_FIELD(data_0217d81c, u8 *, 2) = 0U;
        goto block_6;
    }
    temp_ip = M2C_FIELD(arg0, u16 *, 0xA);
    if ((s32) M2C_FIELD(data_0217d81c, u8 *, 4) > (s32) temp_ip) {
        M2C_FIELD(data_0217d81c, u8 *, 4) = (u8) temp_ip;
        M2C_FIELD(data_0217d81c, u8 *, 2) = (u8) M2C_FIELD(arg0, u16 *, 8);
    }
    if (func_0207c3b4() != 0) {
        return;
    }
block_6:
    if (M2C_FIELD(data_0217d81c, u8 *, 2) == 0) {
        func_0207c470();
    }
    M2C_FIELD(data_022cae50, s16 *, 0x32) = (s16) M2C_FIELD(data_0217d81c, u8 *, 2);
    if (func_0207b620() != 0) {
        return;
    }
    if (M2C_FIELD(data_0217d81c, s32 *, 8) == 1) {
        data_022cae30 = 0;
    }
    func_0207b704();
}
