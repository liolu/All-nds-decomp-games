/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02047864();                             /* extern */
s32 func_02047b08();                             /* extern */
M2C_UNK func_02047bfc();                            /* extern */

void func_02047aa4(s32 arg0) {
    if (func_02047b08() == 0) {
        do {

        } while (func_02047864(0) != 0);
        if (func_02047b08(arg0) == 0) {
            func_02047bfc();
            if (func_02047b08(arg0) == 0) {
                do {
                    func_02047864(1);
                } while (func_02047b08(arg0) == 0);
            }
        }
    }
}
