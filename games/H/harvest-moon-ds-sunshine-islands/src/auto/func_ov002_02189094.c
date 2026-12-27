#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_0205b8c0();           /* extern */
M2C_UNK func_0205b8f0();           /* extern */
M2C_UNK func_0205b988();                    /* extern */
M2C_UNK func_020786b0();                /* extern */
M2C_UNK func_020786c8();                /* extern */
M2C_UNK func_ov002_021898c8();                      /* extern */
M2C_UNK func_ov002_02189968();                /* extern */
M2C_UNK func_ov002_0218e3d8();       /* extern */
s32 func_ov002_02191ecc();   /* extern */
M2C_UNK func_ov002_02192038();                   /* extern */
s32 func_ov002_0219203c();                       /* extern */
s32 func_ov002_021921bc();              /* extern */
M2C_UNK func_ov002_021923c0();                   /* extern */
M2C_UNK func_ov002_02192448();                   /* extern */
M2C_UNK func_ov002_02192460();                   /* extern */
extern u8 data_020ec7f8;

s32 func_ov002_02189094(void *arg0) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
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
            var_r0 = func_02029168(0x20);
            if (var_r0 != 0) {
                var_r0 = func_ov002_02191ecc(var_r0, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48),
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
                var_r0_2 = func_02029168(0x18);
                if (var_r0_2 != 0) {
                    var_r0_2 = func_ov002_021921bc(var_r0_2, 3);
                }
                M2C_FIELD(arg0, s32 *, 0xA4) = var_r0_2;
                M2C_FIELD(arg0, u32 *, 0xA8) = 2U;
            }
            break;
        case 2:
            func_ov002_0218e3d8(arg0, 1);
            if (M2C_FIELD(arg0, u8 *, 0x84) == 0) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > 0x10) {
                    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) + 1);
                    func_ov002_02192460(M2C_FIELD(arg0, s32 *, 0xA4));
                }
                M2C_FIELD(arg0, s32 *, 0xC4) = 0;
            }
            if ((M2C_FIELD(arg0, u8 *, 0x74) != 0) && (M2C_FIELD(arg0, u8 *, 0x84) != 0)) {
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (M2C_FIELD(arg0, s32 *, 0xC4) + 1);
            }
            if ((M2C_FIELD(arg0, u8 *, 0xD8) != 0) && (M2C_FIELD(arg0, u8 *, 0x74) != 0)) {
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                M2C_FIELD(arg0, s32 *, 0xC4) = 0;
                M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + 1);
                M2C_FIELD(arg0, u8 *, 0xD8)  = 0U;
            }
            if (!(data_020ec7f8 & 0x10)) {
                M2C_FIELD(arg0, u8 *, 0xD8) = 1U;
            }
            if (M2C_FIELD(arg0, s32 *, 0xD0) == 3) {
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                M2C_FIELD(arg0, s32 *, 0xCC) = 0;
                M2C_FIELD(arg0, u32 *, 0xA8) = 6U;
            } else if (M2C_FIELD(arg0, s32 *, 0xD4) == 0xA) {
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                M2C_FIELD(arg0, s32 *, 0xCC) = -1;
                M2C_FIELD(arg0, u32 *, 0xA8) = 6U;
            } else {
                temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0xC0);
                M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r1_2 + 1);
                if (temp_r1_2 > 0xE10) {
                    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                    M2C_FIELD(arg0, s32 *, 0xCC) = -2;
                    M2C_FIELD(arg0, u32 *, 0xA8) = 6U;
                }
            }
            func_ov002_02192448(M2C_FIELD(arg0, s32 *, 0xA4));
            break;
        case 6:
            temp_r0                      = M2C_FIELD(arg0, s32 *, 0xC0) + 1;
            M2C_FIELD(arg0, s32 *, 0xC0) = temp_r0;
            if (temp_r0 > 0x1E) {
                func_020786b0(M2C_FIELD(arg0, s32 *, 0x60), 0);
                func_020786c8(M2C_FIELD(arg0, s32 *, 0x60), 0);
                func_0205b988(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54));
                func_0205b8c0(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54), 0);
                func_0205b8f0(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54), 0);
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0xC0) > 0x28) {
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                temp_r4                      = M2C_FIELD(arg0, s32 *, 0xA4);
                if (temp_r4 != 0) {
                    func_ov002_021923c0(temp_r4);
                    func_02029180(temp_r4);
                }
                var_r4                       = 0;
                M2C_FIELD(arg0, s32 *, 0xA4) = 0;
                M2C_FIELD(arg0, u32 *, 0xA8) = 0U;
            }
            break;
    }
    return var_r4;
}
