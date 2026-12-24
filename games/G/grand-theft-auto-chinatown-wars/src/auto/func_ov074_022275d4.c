/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov074_0222dee8;
extern M2C_UNK data_ov074_0222e8f8;
extern M2C_UNK data_ov074_0222e900;
extern M2C_UNK data_ov074_0222e908;
extern M2C_UNK data_ov074_0222e910;

void func_ov074_022275d4(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2                      = *((M2C_UNK *) ((s8 *) &data_ov074_0222dee8 + (arg1 * 4)));
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    if (temp_r2 == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222e910));
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
    if ((temp_r1 != 0) && (temp_r2 < temp_r1)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222e908));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    switch (temp_r2) {                              /* irregular */
        case 1:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222e900));
            return;
        case 2:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222e8f8));
            return;
    }
}
