/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov046_02225ba0;
extern M2C_UNK data_ov046_02225ba8;
extern M2C_UNK data_ov046_02225bb0;

void func_ov046_02224e20(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xEC);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov046_02225bb0));
            return;
        case 1:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov046_02225ba8));
            return;
        case 2:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov046_02225ba0));
            return;
    }
}
