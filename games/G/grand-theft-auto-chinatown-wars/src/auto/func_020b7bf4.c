/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74bc();
extern M2C_UNK data_021ede18;
u16 func_020b7bf4(s32 arg0) {
    arg0 = *((u8 *) (((s8 *) ((void *) func_020a74bc(arg0))) + 0x416));
    return *((u16 *) (((s8 *) (*((s32 *) (((s8 *) (&data_021ede18)) + 0x18)))) + (0x138 * arg0)));
}
