/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021320b0();
void func_0212f9d0();
extern M2C_UNK data_021f7c44;
void func_02131a68(void *arg0) {
    s32 temp_r0;
    void *temp_r1;
    temp_r0 = *((s32 *) (((s8 *) arg0) + 8));
    if (0 != temp_r0) {
        func_021320b0(temp_r0);
        temp_r1 = *((void **) (((s8 *) arg0) + 0xC));
        if (temp_r1 != ((void *) 0)) {
            *((s32 *) (((s8 *) temp_r1) + 8)) = 0;
            return;
        }
        temp_r1 = (M2C_UNK *) (((s8 *) (&data_021f7c44)) + (0x24 * (*((s32 *) (((s8 *) arg0) + 0x10)))));
        func_0212f9d0((s32) (0xC + temp_r1), (s32) arg0);
    }
}
