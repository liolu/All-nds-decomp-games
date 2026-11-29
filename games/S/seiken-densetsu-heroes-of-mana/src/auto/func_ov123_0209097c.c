/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
extern void *data_ov123_020dcb54;

void func_ov123_0209097c(s32 arg0) {
    func_0200ef44(data_ov123_020dcb54 + 0x13D8);
    M2C_FIELD(data_ov123_020dcb54, s32 *, 0x1004) = arg0;
    func_0200eed4(data_ov123_020dcb54 + 0x13D8);
}
