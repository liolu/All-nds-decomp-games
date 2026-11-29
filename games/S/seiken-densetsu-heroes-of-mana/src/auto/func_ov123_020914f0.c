/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
extern void *data_ov123_020dcb54;

s32 func_ov123_020914f0(void) {
    s32 temp_r4;

    if (data_ov123_020dcb54 == NULL) {
        return 0x16;
    }
    func_0200ef44(data_ov123_020dcb54 + 0x13D8);
    temp_r4 = M2C_FIELD(data_ov123_020dcb54, s32 *, 0x1004);
    func_0200eed4(data_ov123_020dcb54 + 0x13D8);
    return temp_r4;
}
