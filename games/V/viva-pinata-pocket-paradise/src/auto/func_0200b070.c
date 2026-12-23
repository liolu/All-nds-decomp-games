/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020887c4();                        /* extern */
extern M2C_UNK data_0209a4b8;

void func_0200b070(void *arg0, u32 arg1) {
    u32 temp_r0;

    M2C_FIELD(arg0, u32 *, 0x1D8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38)  = func_020887c4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x10),
                                                  *((M2C_UNK *) ((s8 *) &data_0209a4b8 + (M2C_FIELD(arg0, u32 *, 0x1D8) * 4))));
    temp_r0                       = M2C_FIELD(arg0, u32 *, 0x1D8);
    switch (temp_r0) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x48) = 0x26000;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x48) = 0xFFFDA000;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x48) = 0x40000;
            return;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        /* fallthrough */
        default:
            return;
    }
}
