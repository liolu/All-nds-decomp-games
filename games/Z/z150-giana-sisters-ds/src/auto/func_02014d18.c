/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02014cc4();                                /* extern */
M2C_UNK func_02014d5c();                            /* extern */
M2C_UNK func_0201a604();                         /* extern */
s32 func_0201b4b0();                                /* extern */
extern s32 data_0206497c;

void func_02014d18(s32 arg0) {
    if (func_02014cc4() & arg0) {
        func_02014d5c();
        if (!(func_02014cc4() & 0x20)) {
            do {
                if ((data_0206497c != 0) && (func_0201b4b0() != 0)) {
                    func_0201a604(1);
                }
            } while (!(func_02014cc4() & 0x20));
        }
    }
}
