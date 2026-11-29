/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020a9df4();                          /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern M2C_UNK func_ov123_020afc50;

void func_ov123_020afc78(void) {
    if (func_ov123_020a9df4() != 0) {
        return;
    }
    func_ov123_020bf32c(6);
    func_ov123_020ae09c(&func_ov123_020afc50);
}
