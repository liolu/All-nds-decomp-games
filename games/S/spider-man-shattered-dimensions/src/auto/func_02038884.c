/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02032ba8();                         /* extern */
M2C_UNK func_02033894();                            /* extern */
s8 func_02038b88();                        /* extern */
M2C_UNK func_02039334();                   /* extern */
extern s8 data_02162ad8;
extern M2C_UNK data_02162b90;

void func_02038884(void) {
    func_02032ba8(0);
    data_02162ad8 = func_02038b88(&data_02162b90);
    func_02039334(&data_02162b90);
    func_02033894();
}
