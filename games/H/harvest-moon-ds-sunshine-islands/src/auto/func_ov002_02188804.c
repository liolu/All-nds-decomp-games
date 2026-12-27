#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_0205b8f0();           /* extern */
M2C_UNK func_0205b950();  /* extern */
M2C_UNK func_0205b988();                    /* extern */
M2C_UNK func_020786b0();                /* extern */
M2C_UNK func_020786c8();                /* extern */
M2C_UNK func_ov002_021898c8();                      /* extern */
M2C_UNK func_ov002_02189968();                /* extern */
s32 func_ov002_0218e26c();  /* extern */
s32 func_ov002_02191ecc();   /* extern */
M2C_UNK func_ov002_02192038();                   /* extern */
s32 func_ov002_0219203c();                       /* extern */

s32 func_ov002_02188804(void *arg0) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r4;
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xA8);
    var_r4  = 1;
    switch (temp_r1) {
        default:
            break;
        case 0:
            func_ov002_021898c8();
            func_ov002_02189968(arg0);
            func_020786b0(M2C_FIELD(arg0, s32 *, 0x60), 0);
            func_020786c8(M2C_FIELD(arg0, s32 *, 0x60), 0);
            var_r0 = func_02029168(0x20);
            if (var_r0 != 0) {
                var_r0 = func_ov002_02191ecc(var_r0, M2C_FIELD(arg0, s32 *, 0xB0), M2C_FIELD(arg0, s32 *, 0x48),
                                             M2C_FIELD(arg0, s32 *, 0x40), 1);
            }
            M2C_FIELD(arg0, s32 *, 0xA0) = var_r0;
            M2C_FIELD(arg0, u32 *, 0xA8) = 1U;
            break;
        case 1:
            if (func_ov002_0219203c(M2C_FIELD(arg0, s32 *, 0xA0)) != 0) {
                temp_r6 = M2C_FIELD(arg0, s32 *, 0xA0);
                if (temp_r6 != 0) {
                    func_ov002_02192038(temp_r6);
                    func_02029180(temp_r6);
                }
                M2C_FIELD(arg0, s32 *, 0xA0) = 0;
                M2C_FIELD(arg0, u32 *, 0xA8) = 2U;
            }
            break;
        case 2:
            if (func_ov002_0218e26c(arg0, 0, 1) == 0) {
                func_0205b8f0(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54), 0);
                func_0205b950(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54), 2, 1);
                M2C_FIELD(arg0, s8 *, 0xC8)  = 1;
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                M2C_FIELD(arg0, u32 *, 0xA8) = 6U;
            } else {
                temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0xC0);
                M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r1_2 + 1);
                if (temp_r1_2 > 0xE10) {
                    M2C_FIELD(arg0, s8 *, 0xC8)  = 0;
                    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                    M2C_FIELD(arg0, u32 *, 0xA8) = 6U;
                }
            }
            break;
        case 6:
            func_020786b0(M2C_FIELD(arg0, s32 *, 0x60), 0);
            func_020786c8(M2C_FIELD(arg0, s32 *, 0x60), 0);
            temp_r1_3                    = M2C_FIELD(arg0, s32 *, 0xC0);
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r1_3 + 1);
            if (temp_r1_3 > 0x3C) {
                func_0205b988(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54));
                var_r4                       = 0;
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                M2C_FIELD(arg0, u32 *, 0xA8) = 0U;
            }
            break;
    }
    return var_r4;
}
