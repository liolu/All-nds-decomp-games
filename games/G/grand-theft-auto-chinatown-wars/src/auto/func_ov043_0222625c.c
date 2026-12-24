/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov043_022272f8;
extern M2C_UNK data_ov043_02227610;

void func_ov043_0222625c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020a854c((s32) &data_021ec7a8, 0x4C3, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov043_022272f8));
            return;
        case 1:
            func_020a854c((s32) &data_021ec7a8, 0x4C4, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov043_02227610));
            return;
    }
}
