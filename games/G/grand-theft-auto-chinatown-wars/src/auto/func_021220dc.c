/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_021220dc(void *arg0, u8 arg1) {
    u8 temp_r3;
    u8 temp_r5;
    u8 temp_r5_2;

    temp_r5                           = M2C_FIELD(arg0, u8 *, 0x100);
    M2C_FIELD(arg0, u8 *, 0x100)      = (u8) (temp_r5 + 1);
    M2C_FIELD(arg0, u8 *, 0x101)      = (u8) (M2C_FIELD(arg0, u8 *, 0x101) + *(u8 *) ((s8 *) arg0 + temp_r5));
    temp_r5_2                         = M2C_FIELD(arg0, u8 *, 0x104);
    temp_r3                           = *(u8 *) ((s8 *) arg0 + temp_r5_2);
    *(u8 *) ((s8 *) arg0 + temp_r5_2) = *(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x101));
    *(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x101)) = *(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x103));
    *(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x103)) = *(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x100));
    *(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x100)) = temp_r3;
    M2C_FIELD(arg0, u8 *, 0x102) = (u8) (M2C_FIELD(arg0, u8 *, 0x102) + *(u8 *) ((s8 *) arg0 + temp_r3));
    M2C_FIELD(arg0, u8 *, 0x103) =
        (u8) (arg1 ^
              *(u8 *) ((s8 *) arg0 + (u8) (*(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x102)) +
                                           *(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x100)))) ^
              *(u8 *) ((s8 *) arg0 + *(u8 *) ((s8 *) arg0 + (u8) (*(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x101)) +
                                                                  (*(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x103)) +
                                                                   *(u8 *) ((s8 *) arg0 + M2C_FIELD(arg0, u8 *, 0x104)))))));
    M2C_FIELD(arg0, u8 *, 0x104) = arg1;
    return M2C_FIELD(arg0, u8 *, 0x103);
}
