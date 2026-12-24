/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020ac720();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022301d4;
void func_ov073_0222555c(void) {
    s32 sp0[3];
    int new_var;
    new_var = (s32) sp0;
    func_020a3818((s32) sp0, (s32) (&data_ov073_022301d4));
    func_020ac720((s32) (&data_021ec67c), new_var, 0x20D00000);
}
