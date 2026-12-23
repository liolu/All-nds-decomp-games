/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02110484();                             /* extern */
s32 func_02110718();                             /* extern */
M2C_UNK func_02110808();                            /* extern */

void func_021106b4(s32 arg0) {
    if (func_02110718() == 0) {
        do {

        } while (func_02110484(0) != 0);
        if (func_02110718(arg0) == 0) {
            func_02110808();
            if (func_02110718(arg0) == 0) {
                do {
                    func_02110484(1);
                } while (func_02110718(arg0) == 0);
            }
        }
    }
}
