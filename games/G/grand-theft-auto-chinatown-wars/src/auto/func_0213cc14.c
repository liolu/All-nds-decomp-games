/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02135a70();          /* extern */
M2C_UNK func_02135ad8();       /* extern */
M2C_UNK func_02135d3c();                  /* extern */
extern M2C_UNK data_021fbec8;

u16 *func_0213cc14(void) {
    u16 *sp0;

    if (func_02135a70(&data_021fbec8, &sp0, 0) == 0) {
        return NULL;
    }
    func_02135d3c(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_02135ad8(&data_021fbec8, sp0, 1);
        return NULL;
    }
    return sp0;
}
