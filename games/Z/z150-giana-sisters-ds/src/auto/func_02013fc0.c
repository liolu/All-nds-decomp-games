/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bb70();                            /* extern */
extern s16 data_0206358c;

void func_02013fc0(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_0206358c = 1;
        return;
    }
    func_0201bb70();
}
