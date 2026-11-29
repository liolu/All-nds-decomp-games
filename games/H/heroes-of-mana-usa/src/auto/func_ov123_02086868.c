/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02024ea0(u8 *, u8 *, s32);
void func_ov123_0208696c(u8 *, s32);
void func_ov123_02086a10(u8 *, s32);
void func_ov123_02086af4(u8 *, s32);
void func_ov123_02086b8c(u8 *, s32);
extern u8 data_ov123_020db370;
extern u8 data_ov123_020db37c;
extern u8 data_ov123_020db388;
extern u8 data_ov123_020db394;

void func_ov123_02086868(u8 *a, s32 b) {
    a[b] = 0;
    if (func_02024ea0(a, &data_ov123_020db370, 8) == 0) {
        func_ov123_02086b8c(a, b);
        return;
    }
    if (func_02024ea0(a, &data_ov123_020db37c, 9) == 0) {
        func_ov123_02086af4(a, b);
        return;
    }
    if (func_02024ea0(a, &data_ov123_020db37c, 9) == 0) {
        func_ov123_02086af4(a, b);
        return;
    }
    if (func_02024ea0(a, &data_ov123_020db388, 8) == 0) {
        func_ov123_02086a10(a, b);
        return;
    }
    if (func_02024ea0(a, &data_ov123_020db394, 8) != 0) {
        return;
    }
    func_ov123_0208696c(a, b);
}
