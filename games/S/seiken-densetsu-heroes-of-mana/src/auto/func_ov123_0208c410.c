#include "m2c.h"

M2C_UNK func_ov123_02076098();                      /* extern */
M2C_UNK func_ov123_0208a93c(void *);                /* extern */
M2C_UNK func_ov123_0208c448();                      /* extern */
M2C_UNK func_ov123_0208ce18(void *);                /* extern */

void func_ov123_0208c410(void *arg0) {
    func_ov123_0208c448();
    func_ov123_0208ce18(arg0);
    func_ov123_0208a93c(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_ov123_02076098();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
