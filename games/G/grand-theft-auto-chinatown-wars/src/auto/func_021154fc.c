/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_02143468();
s32 func_02111950();
s32 func_021155a0();
extern M2C_UNK data_0216dcd4;
extern M2C_UNK data_0216dcec;
extern M2C_UNK data_0216dd00;
extern M2C_UNK data_0216dd10;
extern M2C_UNK data_0216dd28;

void func_021154fc(void **arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 == NULL) {
        func_02143468((s32) &data_0216dcec, (s32) &data_0216dd00, (s32) &data_0216dcd4, 0x23);
    }
    if (arg1 == 0) {
        func_02143468((s32) &data_0216dd10, (s32) &data_0216dd00, (s32) &data_0216dcd4, 0x24);
    }
    if ((arg2 != 1) && (arg2 != 0)) {
        func_02143468((s32) &data_0216dd28, (s32) &data_0216dd00, (s32) &data_0216dcd4, 0x25);
    }
    if (arg2 == 1) {
        M2C_FIELD(temp_r4, s32 *, 0x5BC) = 1;
    }
    temp_r0                  = M2C_FIELD(temp_r4, s32 *, 0x1A8);
    (*(s32 *) sp8)           = temp_r0;
    M2C_FIELD(sp8, s32 *, 4) = M2C_FIELD(temp_r4, s32 *, 0x1AC);
    if (temp_r0 != 0) {
        temp_r0_2 = func_02111950(0x10);
        if (temp_r0_2 != 0) {
            M2C_FIELD(temp_r0_2, s32 *, 0)   = arg1;
            M2C_FIELD(temp_r0_2, s32 *, 0xC) = arg2;
            M2C_FIELD(temp_r0_2, s32 *, 4)   = (s32) M2C_FIELD(temp_r4, s32 *, 0x5B8);
            M2C_FIELD(temp_r0_2, void **, 8) = temp_r4;
        }
        func_021155a0((s32) arg0, *(PAIR8 *) (sp8), temp_r0_2, /* extra? */ 0, /* extra? */ 1);
    }
}
