/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

extern u16 data_0215ac40;
extern u16 data_0215ac48;

s32 func_02083680(s32 arg0, void *arg1) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg1, u8 *, 0x94);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg1, u8 *, 0x94) = (u8) (temp_r0 + 1);
            break;
        case 1:
            if (data_0215ac48 & 1) {
                M2C_FIELD(arg1, s32 *, 0xC)  = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + 0x88);
                M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + 0x88);
            }
            if (data_0215ac48 & 2) {
                M2C_FIELD(arg1, s32 *, 0xC)  = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 0x88);
                M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) - 0x88);
            }
            if (data_0215ac48 & 0x400) {
                M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) + 0x100);
            }
            if (data_0215ac48 & 0x800) {
                M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) - 0x100);
            }
            break;
    }
    if (!(data_0215ac40 & 0x200)) {
        return 1;
    }
    return 0;
}
