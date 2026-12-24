/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov084_02221438();
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_ov084_02225eb0;
extern M2C_UNK data_ov084_02225eb8;
extern M2C_UNK data_ov084_02225ec0;

void func_ov084_022213dc(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5                      = func_ov084_02221438();
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_r5 + func_020b7774(0x5A, 0xB4));
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x80);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225ec0));
            return;
        case 1:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225eb8));
            return;
        case 2:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225eb0));
            return;
    }
}
