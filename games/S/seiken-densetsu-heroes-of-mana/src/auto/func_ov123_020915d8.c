/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e1a0(void *);                      /* extern */
M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_ov123_020930a4();                      /* extern */
extern void *data_ov123_020dcb54;

void func_ov123_020915d8(void) {
    if (data_ov123_020dcb54 == NULL) {
        return;
    }
    func_0200ef44(data_ov123_020dcb54 + 0x13D8);
    M2C_FIELD(data_ov123_020dcb54, s32 *, 0x13F0) = 1;
    func_0200eed4(data_ov123_020dcb54 + 0x13D8);
    if (M2C_FIELD(data_ov123_020dcb54, s32 *, 0x1314) != 0) {
        func_ov123_020930a4();
    }
    if (M2C_FIELD(data_ov123_020dcb54, s32 *, 0x1384) == 0) {
        return;
    }
    func_0200e1a0(data_ov123_020dcb54 + 0x1318);
}
