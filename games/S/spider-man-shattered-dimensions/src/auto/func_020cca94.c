/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02039fc4();            /* extern */
M2C_UNK func_020cd494();                         /* extern */
extern M2C_UNK data_021212e8;

void func_020cca94(s32 arg0) {
    func_020cd494(*func_02039fc4(arg0 + 0x30, &data_021212e8, 0));
}
