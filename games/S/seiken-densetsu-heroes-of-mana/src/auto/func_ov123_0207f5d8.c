/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02076418(s32, s32);              /* extern */
s32 func_ov123_0207f60c(void **, M2C_UNK, s32 *);   /* extern */

void func_ov123_0207f5d8(void **arg0, M2C_UNK arg1) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_ov123_0207f60c(arg0, arg1, &sp0) == 0) {
        return;
    }
    func_ov123_02076418(M2C_FIELD(temp_r4, s32 *, 0x428), sp0);
}
