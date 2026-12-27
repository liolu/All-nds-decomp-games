#include "m2c.h"

s32 func_0208a070();                                /* extern */
M2C_UNK func_0208a1d0();                /* extern */
M2C_UNK func_0208bf14();                            /* extern */
M2C_UNK func_0208bf7c();                            /* extern */
s32 func_0208c054();                                /* extern */

s32 func_0208b868(void) {
    if (func_0208a070() != 2) {
        return 0;
    }
    func_0208bf14();
    func_0208bf7c();
    func_0208a1d0(func_0208c054(), 0x28);
    return 1;
}
