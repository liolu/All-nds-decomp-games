/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ce308();          /* extern */
M2C_UNK func_020ce370();       /* extern */
M2C_UNK func_020ce578();                  /* extern */
extern M2C_UNK data_021177c8;

u16 *func_020d18b0(void) {
    u16 *sp0;

    if (func_020ce308(&data_021177c8, &sp0, 0) == 0) {
        return NULL;
    }
    func_020ce578(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_020ce370(&data_021177c8, sp0, 1);
        return NULL;
    }
    return sp0;
}
