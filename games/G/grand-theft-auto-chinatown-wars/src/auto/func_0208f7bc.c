/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208f6e4();
extern void *data_021e2b18;
extern M2C_UNK data_021e2b1c;
void *func_0208f7bc(void *arg0) {
    u16 temp_r4;
    u32 temp_r1;
    temp_r1 = ((u32) ((*((u16 *) (((s8 *) arg0) + 2))) << 0x1E)) >> 0x1E;
    switch (temp_r1) {
        case 0:
            return (*((s32 *) (((s8 *) data_021e2b18) + 0xC))) + (0xA * (*((u16 *) (((s8 *) arg0) + 0))));

        case 2:
            return (M2C_UNK *) (((s8 *) (&data_021e2b1c)) + (0x18 * ((u8) (*((u16 *) (((s8 *) arg0) + 0))))));

        case 1:
            temp_r4 = *((u16 *) (((s8 *) arg0) + 0));
            temp_r1 = func_0208f6e4((s32) arg0);
            return (*((s32 *) (((s8 *) ((void *) temp_r1)) + 0x20))) + (0xA * temp_r4);

        default:
            return (void *) 0;
    }
}
