/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202771c(u8 *, u8 *, s32);
void func_ov123_02082804(u8 *, s32);
void func_ov123_020828a8(u8 *, s32);
void func_ov123_0208298c(u8 *, s32);
void func_ov123_02082a24(u8 *, s32);
extern u8 data_ov123_020d6c10;
extern u8 data_ov123_020d6c1c;
extern u8 data_ov123_020d6c28;
extern u8 data_ov123_020d6c34;

void func_ov123_02082700(u8 *a, s32 b) {
    a[b] = 0;
    if (func_0202771c(a, &data_ov123_020d6c10, 8) == 0) {
        func_ov123_02082a24(a, b);
        return;
    }
    if (func_0202771c(a, &data_ov123_020d6c1c, 9) == 0) {
        func_ov123_0208298c(a, b);
        return;
    }
    if (func_0202771c(a, &data_ov123_020d6c1c, 9) == 0) {
        func_ov123_0208298c(a, b);
        return;
    }
    if (func_0202771c(a, &data_ov123_020d6c28, 8) == 0) {
        func_ov123_020828a8(a, b);
        return;
    }
    if (func_0202771c(a, &data_ov123_020d6c34, 8) != 0) {
        return;
    }
    func_ov123_02082804(a, b);
}
