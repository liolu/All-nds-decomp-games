/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov073_02230488;
extern M2C_UNK data_ov073_02230820;
extern M2C_UNK data_ov073_02230b58;
extern M2C_UNK data_ov073_02230b68;
extern M2C_UNK data_ov073_02230b70;
extern M2C_UNK data_ov073_02230b80;
extern M2C_UNK data_ov073_02230b88;
extern M2C_UNK data_ov073_02230b90;

void func_ov073_0222a568(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2                      = *((M2C_UNK *) ((s8 *) &data_ov073_02230488 + (arg1 * 4)));
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    if (temp_r2 == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230b90));
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
    if ((temp_r1 != 0) && (temp_r2 < temp_r1)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230b88));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    switch (temp_r2) {
        case 1:
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230b80));
            return;
        case 2:
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230b58));
            return;
        case 3:
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230820));
            return;
        case 4:
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230b68));
            return;
        case 5:
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230b70));
        /* fallthrough */
        default:
            return;
    }
}
