/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02089198();          /* extern */
M2C_UNK func_02089200();       /* extern */
M2C_UNK func_020893dc();                  /* extern */
extern M2C_UNK data_020d48a8;

u16 *func_0208eb40(void) {
    u16 *sp0;

    if (func_02089198(&data_020d48a8, &sp0, 0) == 0) {
        return NULL;
    }
    func_020893dc(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_02089200(&data_020d48a8, sp0, 1);
        return NULL;
    }
    return sp0;
}
