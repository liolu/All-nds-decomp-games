/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205622c();          /* extern */
M2C_UNK func_02056294();       /* extern */
M2C_UNK func_02056470();                  /* extern */
extern M2C_UNK data_020b53e8;

u16 *func_0205ac08(void) {
    u16 *sp0;

    if (func_0205622c(&data_020b53e8, &sp0, 0) == 0) {
        return NULL;
    }
    func_02056470(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_02056294(&data_020b53e8, sp0, 1);
        return NULL;
    }
    return sp0;
}
