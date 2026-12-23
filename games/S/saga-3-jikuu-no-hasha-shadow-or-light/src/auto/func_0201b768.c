/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013160();                         /* extern */
s32 func_02013fc0();                                /* extern */
s32 func_0201b714();                                /* extern */
M2C_UNK func_0201b7ac();                            /* extern */
extern s32 data_02136304;

void func_0201b768(s32 arg0) {
    if (func_0201b714() & arg0) {
        func_0201b7ac();
        if (!(func_0201b714() & 0x20)) {
            do {
                if ((data_02136304 != 0) && (func_02013fc0() != 0)) {
                    func_02013160(1);
                }
            } while (!(func_0201b714() & 0x20));
        }
    }
}
