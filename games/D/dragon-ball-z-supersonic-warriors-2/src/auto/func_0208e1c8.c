/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020aaea0();                            /* extern */

void func_0208e1c8(void *arg0) {
    u8 var_r1;

    if (arg0 == NULL) {
        func_020aaea0();
    }
    if (M2C_FIELD(arg0, void **, 0xC) == NULL) {
        func_020aaea0();
    }
    M2C_FIELD(arg0, s16 *, 0x30) = (s16) (M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(arg0, s8 *, 0x33));
    if ((s32) M2C_FIELD(arg0, s16 *, 0x30) < 0) {
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
    }
    var_r1 = (u8) ((s16) M2C_FIELD(arg0, s16 *, 0x30) / (s8) M2C_FIELD(arg0, s8 *, 0x32));
    if ((u32) var_r1 > 0x1FU) {
        var_r1 = 0x1F;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 5) = var_r1;
}
