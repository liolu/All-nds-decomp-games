/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0208d520();
void func_0208d478();
void func_02001498();
extern M2C_UNK data_02160c74;
extern M2C_UNK data_027e0928;

M2C_UNK **func_0208ce18(M2C_UNK **arg0) {
    *arg0 = &data_02160c74;
    func_0208d520((s32) arg0);
    func_0208d478((s32) arg0);
    func_02001498((s32) &data_027e0928, (s32) arg0);
    return arg0;
}
