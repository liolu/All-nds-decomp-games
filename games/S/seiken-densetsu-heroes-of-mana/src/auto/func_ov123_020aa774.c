/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c6070(void **);               /* extern */
M2C_UNK func_ov123_020c6a54(s32);                   /* extern */
M2C_UNK func_ov123_020c71e4(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020dfa78;

void func_ov123_020aa774(void) {
    if (data_ov123_020dfa78 == NULL) {
        return;
    }
    func_ov123_020c71e4(0, M2C_FIELD(data_ov123_020dfa78, s32 *, 4));
    func_ov123_020c6a54(M2C_FIELD(data_ov123_020dfa78, s32 *, 0));
    func_ov123_020c6070(&data_ov123_020dfa78);
}
