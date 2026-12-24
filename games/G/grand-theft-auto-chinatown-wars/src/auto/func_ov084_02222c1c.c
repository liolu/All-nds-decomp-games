/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ad9e8();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_02226008;
extern M2C_UNK data_ov084_02226018;

void func_ov084_02222c1c(void *arg0) {
    s32 temp_r0;

    if (func_020ad9e8((s32) &data_021ec67c) == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02226018));
                return;
            case 1:
                func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02226008));
                break;
        }
    }
}
