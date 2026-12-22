/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020021f0();              /* extern */
s32 func_0200c968();                       /* extern */
s32 func_02030e74();                                /* extern */
extern u16 data_020f1ef0;
extern s32 data_020f1ef4;
extern s32 data_020f1f00;
extern M2C_UNK (*data_020f1f10)(M2C_UNK *);
extern M2C_UNK data_020f1f40;
extern M2C_UNK data_020f20e0;
extern M2C_UNK func_02030cdc;

void func_02030d70(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0_2;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = (s32) temp_r1;
        }
        data_020f1f00 = 9;
        return;
    }
    if (data_020f1f00 != 2) {
        temp_r0 = func_0200c968(&func_02030cdc);
        if (temp_r0 != 2) {
            if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
                data_020f1ef4 = temp_r0;
            }
            var_r0 = 0;
        } else {
            var_r0 = 1;
        }
        if (var_r0 == 0) {
            data_020f1f00 = 9;
        }
    } else {
        temp_r0_2 = M2C_FIELD(arg0, u16 *, 8);
        switch (temp_r0_2) {                        /* irregular */
            case 5:
                func_020021f0(&data_020f20e0, 0xC4);
                if (((u32) M2C_FIELD(arg0, u16 *, 0x36) >= 8U) &&
                    (M2C_FIELD(arg0, s32 *, 0x3C) == M2C_FIELD(&data_020f1f40, s32 *, 8)) &&
                    ((M2C_FIELD(arg0, u8 *, 0x43) & 3) == 1)) {
                    if (data_020f1f10 != NULL) {
                        data_020f1f10(&data_020f20e0);
                    }
                    if (data_020f1ef0 != 0) {
                        temp_r0_3 = func_0200c968(&func_02030cdc);
                        if (temp_r0_3 != 2) {
                            if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
                                data_020f1ef4 = temp_r0_3;
                            }
                            var_r0_2 = 0;
                        } else {
                            var_r0_2 = 1;
                        }
                        if (var_r0_2 == 0) {
                            data_020f1f00 = 9;
                            return;
                        }
                    } else {
                        goto block_31;
                    }
                } else {
                    default:
                    case 4:
                    block_31:
                        if (func_02030e74() == 0) {
                            data_020f1f00 = 9;
                        }
                    case 3:
                        return;
                }
                break;
        }
    }
}
