/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u32 func_020189c0();                                /* extern */
s32 func_0201d864(void *, M2C_UNK);                 /* extern */
extern void *data_020d6010;

u8 func_02026408(void *arg0, void *arg1, u32 arg2) {
    s32 temp_r1;
    u8 temp_r0;
    u8 var_r0;

    if (!(M2C_FIELD(arg0, s32 *, 0x274) & 0x10)) {
        return 0U;
    }
    temp_r1 = M2C_FIELD(arg1, s32 *, 0x250);
    if (temp_r1 & 0x408) {
        return 0U;
    }
    if (temp_r1 & 0x80) {
        return 0U;
    }
    temp_r0 = M2C_FIELD(arg1, u8 *, 6);
    if (((u32) temp_r0 >= 0x2EU) && (temp_r0 != 0x32)) {
        return 0U;
    }
    if (M2C_FIELD(data_020d6010, u8 *, 0x1675) != 0) {
        return 0U;
    }
    if (func_0201d864(arg1, 2) == 0) {
        return 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x250) & 2) {
        return 0U;
    }
    if (M2C_FIELD(arg1, s16 *, 0x24A) == 0) {
        return 0U;
    }
    if (arg2 > func_020189c0()) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
