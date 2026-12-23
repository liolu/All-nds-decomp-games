/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a60e4();                                /* extern */
M2C_UNK func_020a617c();                            /* extern */
M2C_UNK func_020ad724();                         /* extern */
s32 func_020ae4f8();                                /* extern */
extern s32 data_020f2f1c;

void func_020a6138(s32 arg0) {
    if (func_020a60e4() & arg0) {
        func_020a617c();
        if (!(func_020a60e4() & 0x20)) {
            do {
                if ((data_020f2f1c != 0) && (func_020ae4f8() != 0)) {
                    func_020ad724(1);
                }
            } while (!(func_020a60e4() & 0x20));
        }
    }
}
