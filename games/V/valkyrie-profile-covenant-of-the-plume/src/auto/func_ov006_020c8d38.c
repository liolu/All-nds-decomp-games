#include "m2c.h"

M2C_UNK func_ov006_020c83e0();                      /* extern */
M2C_UNK func_ov006_020c84f0();                      /* extern */
M2C_UNK func_ov006_020c870c();                      /* extern */
M2C_UNK func_ov006_020c89f0();                      /* extern */
M2C_UNK func_ov006_020c8bf4();                      /* extern */
M2C_UNK func_ov006_020c9bc0(void *);                /* extern */
M2C_UNK func_ov006_020ca19c(void *);                /* extern */
M2C_UNK func_ov006_020ca2d4(void *);                /* extern */
M2C_UNK func_ov006_020ca384(void *);                /* extern */
M2C_UNK func_ov006_020ca4cc(void *);                /* extern */
M2C_UNK func_ov006_020ca65c(void *);                /* extern */
M2C_UNK func_ov006_020ca6d8(void *);                /* extern */
s32 func_ov006_020ca808(u8, u8, u8, u8);            /* extern */
M2C_UNK func_ov006_020d3c88(void *, M2C_UNK);       /* extern */
extern u16 data_020b8258;

void func_ov006_020c8d38(void *arg0, M2C_UNK arg1) {
    s8 var_r1;
    u32 temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;
    void *temp_r2;
    void *temp_r3;

    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) data_020b8258;
    temp_r1                      = M2C_FIELD(arg0, u32 *, 0xB8);
    switch (temp_r1) {
        default:
            break;
        case 1:
            func_ov006_020c83e0(arg0);
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
                temp_r3 = M2C_FIELD(arg0, void **, 0x44);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xE8) =
                    func_ov006_020ca808(M2C_FIELD(arg0, u8 *, 0xE0), M2C_FIELD(arg0, u8 *, 0xE1),
                                        M2C_FIELD(temp_r3, u8 *, 0x116), M2C_FIELD(temp_r3, u8 *, 0x117));
                temp_r2                         = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_r2, s32 *, 0xF4) = 0xA;
                M2C_FIELD(temp_r2, s8 *, 0x78)  = 1;
                M2C_FIELD(arg0, s32 *, 0xBC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) + 1);
            }
            break;
        case 3:
            func_ov006_020c84f0(arg0);
            break;
        case 4:
            func_ov006_020c870c(arg0);
            break;
        case 5:
            func_ov006_020c89f0(arg0);
            break;
        case 6:
            func_ov006_020c8bf4(arg0);
            break;
        case 7:
            if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
                temp_r1_2                                             = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_r1_2, s32 *, 0xF4)                     = 0x10;
                M2C_FIELD(temp_r1_2, s8 *, 0x78)                      = 1;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x79) = 0;
                M2C_FIELD(arg0, s32 *, 0xBC)                          = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) + 1);
            } else if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u16 *, 0x66) & 0x14C)) {
                M2C_FIELD(arg0, u32 *, 0xB8)                          = 1U;
                M2C_FIELD(arg0, s32 *, 0xBC)                          = 0;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x79) = 1;
                M2C_FIELD(arg0, s8 *, 0xE9)                           = 0;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u16 *, 0x66) & 8) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x5E) = var_r1;
            break;
        case 8:
            if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
                temp_r1_3                         = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_r1_3, s32 *, 0xF4) = 0xE;
                M2C_FIELD(temp_r1_3, s8 *, 0x78)  = 1;
                M2C_FIELD(arg0, s32 *, 0xBC)      = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) + 1);
            }
            break;
        case 9:
            if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
                temp_r1_4                         = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_r1_4, s32 *, 0xF4) = 0x12;
                M2C_FIELD(temp_r1_4, s8 *, 0x78)  = 1;
                M2C_FIELD(arg0, s32 *, 0xBC)      = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) + 1);
            }
            break;
        case 10:
            if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
                temp_r1_5                         = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_r1_5, s32 *, 0xB4) = 0x800;
                M2C_FIELD(temp_r1_5, s16 *, 0xBC) = 0x40;
                M2C_FIELD(temp_r1_5, u8 *, 0xBF)  = 1U;
                M2C_FIELD(arg0, s32 *, 0xBC)      = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) + 1);
            }
            break;
        case 11:
            if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
                temp_r1_6                         = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_r1_6, s32 *, 0xF4) = 0x10;
                M2C_FIELD(temp_r1_6, s8 *, 0x78)  = 1;
                temp_r1_7                         = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_r1_7, s32 *, 0xB4) = 0x1000;
                M2C_FIELD(temp_r1_7, s16 *, 0xBC) = 0x20;
                M2C_FIELD(temp_r1_7, u8 *, 0xBF)  = 1U;
                M2C_FIELD(arg0, s32 *, 0xBC)      = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) + 1);
            } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0xBF) == 0) {
                M2C_FIELD(arg0, u32 *, 0xB8) = 1U;
                M2C_FIELD(arg0, s32 *, 0xBC) = 0;
                M2C_FIELD(arg0, s8 *, 0xE9)  = 0;
            }
            break;
    }
    func_ov006_020c9bc0(arg0);
    func_ov006_020ca19c(arg0);
    func_ov006_020ca2d4(arg0);
    func_ov006_020ca384(arg0);
    func_ov006_020ca4cc(arg0);
    func_ov006_020ca65c(arg0);
    func_ov006_020ca6d8(arg0);
    func_ov006_020d3c88(arg0, arg1);
}
