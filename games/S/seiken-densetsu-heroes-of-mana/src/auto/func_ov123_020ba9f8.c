/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Q {
    u8 b[4];
} Q;

void func_ov123_020bd8bc(s32, s32, s32);
s32 func_ov123_020bedec(void);
void func_ov123_020c4a74(s32, s32, s32, s32);
extern Q data_ov123_020d3980;
extern Q data_ov123_020d3984;
extern u8 data_ov123_020dfb50;
extern s32 *data_ov123_020dfb54;

void func_ov123_020ba9f8(void) {
    Q a = data_ov123_020d3980;
    Q b = data_ov123_020d3984;
    s32 v;
    u8 i = data_ov123_020dfb50;
    if (i > 3) {
        return;
    }
    func_ov123_020bd8bc(*data_ov123_020dfb54, a.b[i], a.b[i]);
    if (data_ov123_020dfb50 == 3) {
        return;
    }
    v = func_ov123_020bedec();
    if (v > 2) {
        v = 3;
    }
    func_ov123_020c4a74(*(s32 *) ((u8 *) data_ov123_020dfb54 + data_ov123_020dfb50 * 4 + 4), -1, 0, b.b[v]);
}
