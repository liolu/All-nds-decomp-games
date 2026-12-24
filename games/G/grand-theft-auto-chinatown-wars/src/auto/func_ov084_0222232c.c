/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_ov084_02225d70;
extern M2C_UNK data_ov084_02225d78;
extern M2C_UNK data_ov084_02225d80;
extern M2C_UNK data_ov084_02225d88;

void func_ov084_0222232c(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_020b7774(1, 4);
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225d88));
            return;
        case 2:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225d80));
            return;
        case 3:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225d78));
            return;
        default:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225d70));
            return;
    }
}
