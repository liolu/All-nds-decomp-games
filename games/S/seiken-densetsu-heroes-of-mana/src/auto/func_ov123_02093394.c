/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
extern void *data_ov123_020dcb70;

void func_ov123_02093394(s32 arg0) {
    func_0200ef44(data_ov123_020dcb70 + 0x11DC);
    M2C_FIELD(data_ov123_020dcb70, s32 *, 0x1000) = arg0;
    func_0200eed4(data_ov123_020dcb70 + 0x11DC);
}
