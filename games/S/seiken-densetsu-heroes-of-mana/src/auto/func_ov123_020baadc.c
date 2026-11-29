/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d7c();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c0f60();                          /* extern */
extern M2C_UNK func_ov123_020bb4b8;

void func_ov123_020baadc(void) {
    if (func_ov123_020c0f60() != 0) {
        return;
    }
    func_ov123_020a9d7c();
    func_ov123_020ae09c(&func_ov123_020bb4b8);
}
