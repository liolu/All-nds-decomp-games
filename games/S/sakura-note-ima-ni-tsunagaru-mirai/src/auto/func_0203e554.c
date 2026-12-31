/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203c780();
void func_0203c83c();
extern u8 data_021bca48[];

void func_0203e554(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5) {
    s32 temp_r0;

    *(s32 *) ((u8 *) arg0 + 0x14) = arg1;
    if (*(s32 *) ((u8 *) arg0 + 8) == -1) {
        temp_r0 = func_0203c780(data_021bca48, arg1);
        *(s32 *) ((u8 *) arg0 + 8) = temp_r0;
        func_0203c83c(data_021bca48, *(s32 *) ((u8 *) arg0 + 8), arg0);
    }
    *(u16 *) ((u8 *) arg0 + 0xD4) = arg4;
    *(u16 *) ((u8 *) arg0 + 0xDC) = arg5;
}
