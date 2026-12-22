/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov003_02292ce0();                          /* extern */
s32 func_ov003_02294300();                          /* extern */
extern s32 data_0213225c;

s32 func_02017d2c(void) {
    if (data_0213225c == 0) {
        return 1;
    }
    if (func_ov003_02294300() == 0) {
        return 1;
    }
    func_ov003_02294300();
    return func_ov003_02292ce0();
}
