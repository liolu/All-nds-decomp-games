/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034010();                         /* extern */
M2C_UNK func_02034cb4();                            /* extern */
s8 func_020391fc();                        /* extern */
M2C_UNK func_02039214();                   /* extern */
extern s8 data_021091dc;
extern M2C_UNK data_02109290;

void func_02038f70(void) {
    func_02034010(0);
    data_021091dc = func_020391fc(&data_02109290);
    func_02039214(&data_02109290);
    func_02034cb4();
}
