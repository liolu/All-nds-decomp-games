/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov085_02224444(); /* extern */
extern M2C_UNK data_ov085_02229218;
extern M2C_UNK data_ov085_0222972c;
extern M2C_UNK data_ov085_02229ab8;
extern M2C_UNK data_ov085_02229b88;

void func_ov085_02224570(void *arg0, s32 arg1, u8 arg2) {
    s32 sp0[3];

    func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov085_0222972c + (0xC * arg1)));
    func_ov085_02224444(arg0, sp0, *((M2C_UNK *) ((s8 *) &data_ov085_02229218 + (arg1 * 4))));
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, u8 *, 0x3C)  = arg2;
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229ab8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229b88));
}
