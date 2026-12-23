/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020e24f4();                                /* extern */
M2C_UNK func_020e258c();                            /* extern */
M2C_UNK func_020eb818();                         /* extern */
s32 func_020ec7a8();                                /* extern */
extern s32 data_0214d56c;

void func_020e2548(s32 arg0) {
    if (func_020e24f4() & arg0) {
        func_020e258c();
        if (!(func_020e24f4() & 0x20)) {
            do {
                if ((data_0214d56c != 0) && (func_020ec7a8() != 0)) {
                    func_020eb818(1);
                }
            } while (!(func_020e24f4() & 0x20));
        }
    }
}
