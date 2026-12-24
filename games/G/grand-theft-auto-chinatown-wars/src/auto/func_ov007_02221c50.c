/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
s32 func_0209ad90();
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_027e0118;
void func_ov007_02221c50(void *arg0) {
    s32 temp_r1;
    s8 *new_var;
    temp_r1 = *((s32 *) (((s8 *) arg0) + 0x2FC8));
    new_var = (s8 *) arg0;
    if (temp_r1 != 0) {
        func_02007ac4((s32) (&data_027e0118), temp_r1, 1);
        *((s32 *) (new_var + 0x2FC8)) = 0;
    }
    func_0209ad90((s32) (&data_021eb1d4), 1);
    *((s32 *) (new_var + 0x6C)) = 7;
}
