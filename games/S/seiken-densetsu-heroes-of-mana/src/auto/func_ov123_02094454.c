/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e1a0(void *);                      /* extern */
M2C_UNK func_ov123_020915d8();                      /* extern */
M2C_UNK func_ov123_020930a4();                      /* extern */
extern void *data_ov123_020dcb70;
extern s32 data_ov123_020dcb7c;

void func_ov123_02094454(void) {
    if (data_ov123_020dcb70 == NULL) {
        return;
    }
    if (data_ov123_020dcb7c != 0) {
        func_ov123_020930a4();
    }
    func_ov123_020915d8();
    if (M2C_FIELD(data_ov123_020dcb70, s32 *, 0x1188) != 0) {
        func_0200e1a0(data_ov123_020dcb70 + 0x111C);
    }
    M2C_FIELD(data_ov123_020dcb70, s32 *, 0x1004) = -7;
}
