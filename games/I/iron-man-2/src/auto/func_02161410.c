/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021613b8();                                /* extern */
M2C_UNK func_02161454();                            /* extern */
M2C_UNK func_02169bfc();                         /* extern */
s32 func_0216a9cc();                                /* extern */
extern s32 data_021b6200;

void func_02161410(s32 arg0) {
    if (func_021613b8() & arg0) {
        func_02161454();
        if (!(func_021613b8() & 0x20)) {
            do {
                if ((data_021b6200 != 0) && (func_0216a9cc() != 0)) {
                    func_02169bfc(1);
                }
            } while (!(func_021613b8() & 0x20));
        }
    }
}
