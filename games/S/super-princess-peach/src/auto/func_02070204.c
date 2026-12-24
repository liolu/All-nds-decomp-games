/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

void func_02070204(void *arg0, s32 *arg1, s32 arg2, s8 *arg3) {
    u8 sp0;
    s32 temp_r2;
    s32 temp_r2_2;

    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        return;
    }
    if (((u32) M2C_FIELD(arg0, u8 *, 0x55) < (u32) M2C_FIELD(arg0, u8 *, 0x56)) &&
        ((temp_r2 = *arg1, (temp_r2 == 0x41)) || (temp_r2 == 0x40) || ((u32) (temp_r2 - 0x20) <= 1U))) {
        M2C_FIELD(arg0, u8 *, 0x55) = (u8) (M2C_FIELD(arg0, u8 *, 0x55) + 1);
        *arg3                       = 0;
        *arg1                       = 0xFF;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x55) = 0U;
    sp0                         = M2C_FIELD(arg0, u8 *, 0x54);
    temp_r2_2                   = *arg1;
    switch (temp_r2_2) {                            /* irregular */
        case 0x41:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *, u8 *), 0x10)(arg0, arg1, &sp0);
            return;
        case 0x40:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *, u8 *), 0x14)(arg0, arg1, &sp0);
            return;
        case 0x20:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *, u8 *), 0x1C)(arg0, arg1, &sp0);
            return;
        case 0x21:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *, u8 *), 0x18)(arg0, arg1, &sp0);
            return;
        case 0xA:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *, u8 *), 0x20)(arg0, arg1, &sp0);
            return;
        case 0xC:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *, u8 *), 0x24)(arg0, arg1, &sp0);
            return;
        case 0x0:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *, u8 *), 0x28)(arg0, arg1, &sp0);
            return;
    }
}
