/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov044_022249c4();
void func_ov044_022249e4();
extern M2C_UNK data_ov044_022257dc;

s32 func_ov044_022249a8(s32 arg0) {
    func_ov044_022249c4(arg0);
    *(M2C_UNK *) arg0 = &data_ov044_022257dc;
    func_ov044_022249e4(arg0 + 8);
    return arg0;
}
