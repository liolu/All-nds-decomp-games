/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02061d6c();
void func_02061b58();
s32 func_0202cc7c();
extern M2C_UNK data_021c0648;
extern s32 data_021c163c;

typedef struct { u32 _p : 2; u32 f : 1; } BF_u32_2_1;
typedef struct { u32 f : 1; } BF_u32_0_1;

typedef struct { u8 pad[0x874]; s32 count[2]; } Cnt;
void func_02061e9c(void *arg0) {
    s32 var_r8;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x88C) != 0) {
        return;
    }
    do {
        var_r6 = 1;
        if (M2C_FIELD(&data_021c0648, s32 *, 4) == 6) {
            M2C_FIELD(arg0, s32 *, 0x888) = 1;
            M2C_FIELD(arg0, s32 *, 0x88C) = 1;
        } else if (((((BF_u32_0_1 *) &(data_021c163c))->f) == 0) || ((((BF_u32_2_1 *) &(data_021c163c))->f) == 0)) {
            func_02061d6c(arg0);
        } else {
            temp_r0 = M2C_FIELD(arg0, u32 *, 0x20);
            switch (temp_r0) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, s32 *, 0x880) = 1;
                M2C_FIELD(arg0, u32 *, 0x20) = 1U;
                var_r6 = 0;
                break;
            case 1:
                {
                    s32 j;
                    s32 i;
                    for (i = 0; i < 2; i++) {
                        for (j = 0; j < ((Cnt *) arg0)->count[i]; j++) {
                            func_02061b58(arg0, i, j);
                        }
                    }
                }
                break;
            case 2:
            case 3:
                M2C_FIELD(arg0, u32 *, 0x20) = 4U;
                break;
            case 4:
                M2C_FIELD(arg0, s32 *, 0x888) = 1;
                M2C_FIELD(arg0, s32 *, 0x88C) = 1;
                M2C_FIELD(arg0, u32 *, 0x20) = 5U;
                var_r6 = 0;
                break;
            case 5:
                var_r6 = 0;
                break;
            }
            if ((var_r6 == 1) && (func_02061d6c(arg0) == 0)) {
                M2C_FIELD(arg0, u32 *, 0x20) = 4U;
            }
        }
        func_0202cc7c(arg0);
    } while (M2C_FIELD(arg0, s32 *, 0x88C) == 0);
}
