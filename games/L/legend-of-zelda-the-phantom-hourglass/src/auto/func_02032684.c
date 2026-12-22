#include "m2c.h"

s32 func_0202ab48();                                /* extern */
M2C_UNK func_0203dc74();        /* extern */
extern M2C_UNK data_02068e6c;

s32 func_02032684(void *arg0, s16 arg1, s8 arg2, M2C_UNK arg3, s32 arg4, u16 *arg5) {
    u32 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x128)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x12A)   = arg2;
    M2C_FIELD(arg0, u16 **, 0x124) = arg5;
    func_0203dc74(arg0, arg3, arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_02068e6c;
    temp_r0                           = (u32) (*arg5 << 0x10) >> 0x1E;
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s8 *, 0x4D) = 0;
            break;
        case 1:
            if (func_0202ab48() == 0) {
                M2C_FIELD(arg0, s8 *, 0x4D) = 2;
            } else {
                M2C_FIELD(arg0, s8 *, 0x4D) = 1;
            }
            break;
    }
    M2C_FIELD(arg0, s8 *, 0x4E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4F)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return 1;
}
