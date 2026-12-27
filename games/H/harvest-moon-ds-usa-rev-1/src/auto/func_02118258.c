/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

void *func_020f5018(void *);                        /* extern */
M2C_UNK func_020f5104(void *, s32);                 /* extern */
M2C_UNK func_020f5130(void *, s32);                 /* extern */
M2C_UNK func_020f561c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f5684(void *, M2C_UNK);             /* extern */
s32 func_02118414();                                /* extern */
M2C_UNK func_0211a0d0();                      /* extern */
M2C_UNK func_0211a294();                      /* extern */
struct E {
    s8 v;
    u8 p[7];
};
struct G {
    u8 p[0xFE0];
    struct E e[8];
};
extern struct G *data_021cba20;

void func_02118258(void *arg0, s32 arg1, s32 arg2) {
    s16 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;
    s8 temp_r7;

    temp_r0 = func_02118414();
    switch (temp_r0) {                              /* irregular */
        case -1:
            return;
        case 0:
            M2C_FIELD(arg0, s8 *, 0xA8)  = 2;
            M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
            temp_r0_2                    = M2C_FIELD(arg0, s16 **, 0x98);
            if (temp_r0_2 == NULL) {
                return;
            }
            if (*temp_r0_2 == 0x189) {
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (arg2 + 0x400);
            } else {
                M2C_FIELD(arg0, s32 *, 0xA0) = arg2;
            }
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
            if ((temp_r1 == 0x24) || (temp_r1 == 0x22)) {
                func_0211a0d0(arg0 + 0x98, temp_r1);
                return;
            }
            M2C_FIELD(arg0, s8 *, 0xB6) = 0;
            M2C_FIELD(arg0, s8 *, 0xB8) = -1;
            M2C_FIELD(arg0, s8 *, 0xB7) = 0;
            M2C_FIELD(arg0, s8 *, 0xB9) = -1;
            if (M2C_FIELD(arg0, s32 *, 0x3C) != 0x21) {
                M2C_FIELD(arg0, s32 *, 0xA4) = 0x1400;
            }
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
                var_r2 = M2C_FIELD(arg0, s32 *, 0xC);
            } else {
                var_r2 = (s32) M2C_FIELD(func_020f5018(arg0), s8 *, 4);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), s32 *, 0xC) = var_r2;
            {
                s32 i   = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s32 *, 0x18);
                temp_r7 = data_021cba20->e[i].v;
            }
            if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
                var_r0 = M2C_FIELD(arg0, s32 *, 0xC);
            } else {
                var_r0 = (s32) M2C_FIELD(func_020f5018(arg0), s8 *, 4);
            }
            if (temp_r7 != var_r0) {
                if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
                    var_r2_2 = M2C_FIELD(arg0, s32 *, 0xC);
                } else {
                    var_r2_2 = (s32) M2C_FIELD(func_020f5018(arg0), s8 *, 4);
                }
                data_021cba20->e[M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s32 *, 0x18)].v = (s8) var_r2_2;
            }
            func_020f561c(M2C_FIELD(arg0, void **, 0xF8), 2);
            func_020f5104(M2C_FIELD(arg0, void **, 0xF8), arg1);
            func_020f5130(M2C_FIELD(arg0, void **, 0xF8), arg2);
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x3C);
            if ((temp_r1_2 == 0x24) || (temp_r1_2 == 0x22)) {
                func_0211a294(arg0 + 0xF0, temp_r1_2);
                return;
            }
            M2C_FIELD(arg0, s8 *, 0xFE)  = 0;
            M2C_FIELD(arg0, s8 *, 0x100) = -1;
            M2C_FIELD(arg0, s8 *, 0xFF)  = 0;
            M2C_FIELD(arg0, s8 *, 0x101) = -1;
            if (M2C_FIELD(arg0, s32 *, 0x3C) == 0x21) {
                return;
            }
            func_020f5684(M2C_FIELD(arg0, void **, 0xF8), 0x1400);
            return;
    }
}
