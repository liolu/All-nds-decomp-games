/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020196b0(M2C_UNK *);                        /* extern */
M2C_UNK func_ov123_020c7718();                      /* extern */
extern M2C_UNK func_ov123_020c6fe8;

s32 func_ov123_020c7018(void) {
    if (func_020196b0(&func_ov123_020c6fe8) == 2) {
        return 1;
    }
    func_ov123_020c7718();
    return 0;
}
