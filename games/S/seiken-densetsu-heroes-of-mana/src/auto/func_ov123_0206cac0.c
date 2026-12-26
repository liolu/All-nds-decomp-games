/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OSi_ReferSymbol(s32);                       /* extern */
M2C_UNK func_ov123_0206c8f8();                      /* extern */
s32 func_ov123_0206ca7c();                          /* extern */
extern s32 data_ov123_020dbee0;

s32 func_ov123_0206cac0(s32 arg0) {
    OSi_ReferSymbol(0x02000BD0);
    if (data_ov123_020dbee0 != 0) {
        return 0;
    }
    data_ov123_020dbee0 = arg0;
    func_ov123_0206c8f8();
    return func_ov123_0206ca7c();
}
