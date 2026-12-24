/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208f6e4();
s32 func_020905e4();
extern void *data_021e2b18;
extern M2C_UNK data_021e2b1c;

u32 func_0208f990(void *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u16 *, 2) << 0x1E) >> 0x1E;
    switch (temp_r1) {                              /* irregular */
        case 0:
            return (u32) (M2C_FIELD((M2C_FIELD(data_021e2b18, s32 *, 0xC) + (0xA * M2C_FIELD(arg0, u16 *, 0))), u16 *, 2)
                          << 0x1B) >>
                   0x1D;
        case 2:
            return (u32) (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_021e2b1c + ((u8) M2C_FIELD(arg0, u16 *, 0) * 0x18))), u16 *, 2)
                          << 0x1B) >>
                   0x1D;
        case 1:
            return (u32) func_020905e4(func_0208f6e4((s32) arg0), (s32) M2C_FIELD(arg0, u16 *, 0));
        default:
            return 0U;
    }
}
