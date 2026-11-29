/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae024(M2C_UNK, s32 *);        /* extern */
M2C_UNK func_ov123_020bf244();                      /* extern */
extern s8 data_ov123_020dfb24;
extern s8 data_ov123_020dfb2c;
extern s16 data_ov123_020dfb30;

void func_ov123_020b8bbc(void) {
    s32 sp0;

    func_ov123_020bf244();
    func_ov123_020ae024(0, &sp0);
    if (sp0 != 0) {
        return;
    }
    data_ov123_020dfb30 = 0;
    data_ov123_020dfb24 = 0;
    data_ov123_020dfb2c = 0;
}
