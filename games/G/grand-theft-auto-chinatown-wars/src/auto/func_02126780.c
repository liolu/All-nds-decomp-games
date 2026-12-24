/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212666c();
s32 func_021366d4();
M2C_UNK func_021366e8();
extern s32 data_021f383c;
void func_02126780(void) {
    int new_var2;
    s32 *new_var;
    s32 temp_r5;
    temp_r5 = func_021366d4();
    new_var = &data_021f383c;
    if (data_021f383c != 0) {
        do {
            func_0212666c();
        } while ((*new_var) != 0);
    }
    func_021366e8(temp_r5);
}
