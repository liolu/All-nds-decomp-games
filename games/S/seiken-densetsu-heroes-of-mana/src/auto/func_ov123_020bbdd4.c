/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d7c();                      /* extern */
s32 func_ov123_020a9df4();                          /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
extern M2C_UNK func_ov123_020bbdb8;

void func_ov123_020bbdd4(void) {
    if (func_ov123_020a9df4() == -2) {
        return;
    }
    func_ov123_020a9d7c();
    func_ov123_020ae09c(&func_ov123_020bbdb8);
}
