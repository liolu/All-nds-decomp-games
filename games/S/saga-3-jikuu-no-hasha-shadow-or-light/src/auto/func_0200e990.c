/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02013420();          /* extern */
M2C_UNK func_02013488();       /* extern */
M2C_UNK func_02013710();                  /* extern */
extern M2C_UNK data_02133b14;

u16 *func_0200e990(void) {
    u16 *sp0;

    if (func_02013420(&data_02133b14, &sp0, 0) == 0) {
        return NULL;
    }
    func_02013710(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_02013488(&data_02133b14, sp0, 1);
        return NULL;
    }
    return sp0;
}
