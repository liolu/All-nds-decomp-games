#include "m2c.h"

M2C_UNK func_0203d8fc(void *);                      /* extern */
M2C_UNK func_0203d9e4(void *);                      /* extern */
s32 func_0206ab54(void *);                          /* extern */
s32 func_0206ac3c(s32);                             /* extern */
M2C_UNK func_0207c708(s32);                         /* extern */
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0203daa8(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r1;

    temp_r5 = func_0206ac3c(arg0 + 0x290);
    func_0203d8fc(arg0);
    func_0207c708(M2C_FIELD(arg0, volatile s32 *, 0x6CC));
    temp_r1 = M2C_FIELD(arg0, volatile u32 *, 0x6B4);
    switch (temp_r1) {
        default:
            break;
        case 0:
            if (M2C_FIELD(arg0, volatile s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = data_020dda54;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, volatile u32 *, 0x6B4) = (u32) (M2C_FIELD(arg0, volatile u32 *, 0x6B4) + 1);
                    M2C_FIELD(arg0, volatile s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, volatile s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, volatile s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:
            if (func_0206ab54(arg0 + 0x290) != 0) {
                M2C_FIELD(arg0, volatile s32 *, 0x6C4) = temp_r5;
                M2C_FIELD(arg0, volatile s32 *, 0x6D0) = 1;
                func_0203d9e4(arg0);
            }
            break;
        case 2:
            if ((s32) M2C_FIELD(arg0, volatile s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, volatile u32 *, 0x6B4) = (u32) (temp_r1 + 1);
                M2C_FIELD(arg0, volatile s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, volatile s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, volatile s32 *, 0x6C0) = 0;
            }
            break;
        case 3:
            if (M2C_FIELD(arg0, volatile s32 *, 0x6B8) == 0) {
                if (M2C_FIELD(arg0, volatile s32 *, 0x6D4) != 0) {
                    if (data_020dda48 == 0) {
                        data_020dda48 = 4;
                        data_020dda7c = 0;
                        data_020dda94 = 3;
                        data_020dd990 = 0x10;
                        data_020dd9c0 = 0;
                    }
                } else if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if (var_r0_2 != 0) {
                    M2C_FIELD(arg0, volatile s32 *, 0x6C8) = 0x4A;
                    data_020dd9c8                          = M2C_FIELD(arg0, volatile s32 *, 0x6C8);
                }
            }
            break;
        case 4:
            if ((s32) M2C_FIELD(arg0, volatile s32 *, 0x6B8) > 0x1E) {
                M2C_FIELD(arg0, volatile u32 *, 0x6B4) = (u32) (temp_r1 + 1);
                M2C_FIELD(arg0, volatile s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, volatile s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, volatile s32 *, 0x6C0) = 0;
                M2C_FIELD(arg0, volatile u32 *, 0x6B4) = 3U;
            }
            break;
    }
    M2C_FIELD(arg0, volatile s32 *, 0x6B8) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x6B8) + 1);
}
