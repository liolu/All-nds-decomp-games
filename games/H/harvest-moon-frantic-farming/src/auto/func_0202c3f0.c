#include "m2c.h"

s32 func_0202c588();                         /* extern */
s32 func_0202c66c();                         /* extern */
M2C_UNK func_0202c714();                /* extern */
M2C_UNK func_0202c728();                /* extern */
extern s32 data_02101298;

void func_0202c3f0(void) {
    if (data_02101298 != 0) {
        return;
    }
    data_02101298 = 1;
    func_0202c714(0, func_0202c588(0));
    func_0202c728(0, func_0202c66c(0));
    func_0202c728(2, 0);
    func_0202c714(2, 0);
    func_0202c714(3, func_0202c588(3));
    func_0202c728(3, func_0202c66c(3));
    func_0202c714(4, func_0202c588(4));
    func_0202c728(4, func_0202c66c(4));
    func_0202c714(5, func_0202c588(5));
    func_0202c728(5, func_0202c66c(5));
    func_0202c714(6, func_0202c588(6));
    func_0202c728(6, func_0202c66c(6));
}
