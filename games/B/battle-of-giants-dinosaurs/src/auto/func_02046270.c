/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203f430();          /* extern */
M2C_UNK func_0203f498();       /* extern */
M2C_UNK func_0203f6ac();                  /* extern */
extern M2C_UNK data_020c5008;

u16 *func_02046270(void) {
    u16 *sp0;

    if (func_0203f430(&data_020c5008, &sp0, 0) == 0) {
        return NULL;
    }
    func_0203f6ac(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_0203f498(&data_020c5008, sp0, 1);
        return NULL;
    }
    return sp0;
}
