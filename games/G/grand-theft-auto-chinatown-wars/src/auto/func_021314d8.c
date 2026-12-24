/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02137254();
extern M2C_UNK data_021f77e0;
void func_021314d8(s32 arg0) {
    if (arg0 != 0) {
        func_02137254(arg0, 0);
        *((s32 *) (((s8 *) (&data_021f77e0)) + 8)) = (s32) ((*((s32 *) (((s8 *) (&data_021f77e0)) + 8))) & (~arg0));
    }
}
