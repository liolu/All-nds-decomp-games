/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208ac40();          /* extern */
M2C_UNK func_0208acb0();       /* extern */
M2C_UNK func_0208aee4();                  /* extern */
extern M2C_UNK data_020d6608;

u16 *func_02091b74(void) {
    u16 *sp0;

    if (func_0208ac40(&data_020d6608, &sp0, 0) == 0) {
        return NULL;
    }
    func_0208aee4(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_0208acb0(&data_020d6608, sp0, 1);
        return NULL;
    }
    return sp0;
}
