#include "m2c.h"

M2C_UNK func_0202c1a0();                /* extern */
s8 func_0202dc5c();                                 /* extern */
extern s8 data_0226b630;
extern u16 data_0226b632;

void func_02062a7c(void) {
    func_0202c1a0(2, (u16) (data_0226b632 + 1 + func_0202dc5c()));
    data_0226b630 = func_0202dc5c();
}
