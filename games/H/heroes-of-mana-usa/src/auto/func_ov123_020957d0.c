/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200dd0c(void *);                      /* extern */
M2C_UNK func_0200e5c0(void *);                       /* extern */
M2C_UNK func_0200e644(void *);                      /* extern */
M2C_UNK func_ov123_020972a4();                      /* extern */
extern void *data_ov123_020e1658;

void func_ov123_020957d0(void) {
    if (data_ov123_020e1658 == NULL) {
        return;
    }
    func_0200e5c0(data_ov123_020e1658 + 0x13D8);
    M2C_FIELD(data_ov123_020e1658, s32 *, 0x13F0) = 1;
    func_0200e644(data_ov123_020e1658 + 0x13D8);
    if (M2C_FIELD(data_ov123_020e1658, s32 *, 0x1314) != 0) {
        func_ov123_020972a4();
    }
    if (M2C_FIELD(data_ov123_020e1658, s32 *, 0x1384) == 0) {
        return;
    }
    func_0200dd0c(data_ov123_020e1658 + 0x1318);
}
