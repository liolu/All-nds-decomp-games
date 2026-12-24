/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_ov080_02229130;

void func_ov080_02223c20(void *arg0) {
    s32 temp_r0;

    do {
        temp_r0                      = func_020b7774(0, 4);
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    } while (temp_r0 == M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov080_02229130));
}
