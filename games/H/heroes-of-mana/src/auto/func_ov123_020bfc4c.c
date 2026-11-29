/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_020ae668(u16, u16, u16, u16);
s32 func_ov123_020b2350(s32);
void func_ov123_020c36bc(s32);
extern s8 data_ov123_020d81d4[];
extern u16 data_ov123_020d8234[][4][4];
extern u16 data_ov123_020d8236[][4][4];
extern u16 data_ov123_020d8238[][4][4];
extern s8 data_ov123_020e4698;
extern s8 data_ov123_020e469c;

void func_ov123_020bfc4c(s32 arg0) {
    s8 r4;
    s8 r2;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 off;
    r4 = data_ov123_020e469c;
    r2 = *(s8 *) (arg0 + (s32) (data_ov123_020d81d4 + func_ov123_020b2350(1) * 0x10 + r4 * 4));
    if (r2 == -1) {
        return;
    }
    if (r2 == 0) {
        data_ov123_020e4698 = r4;
    }
    if (r2 == -2) {
        data_ov123_020e469c = data_ov123_020e4698;
    } else {
        data_ov123_020e469c = r2;
    }
    func_ov123_020c36bc(8);
    func_ov123_020ae668(data_ov123_020d8234[func_ov123_020b2350(1)][data_ov123_020e469c][0],
                        data_ov123_020d8238[func_ov123_020b2350(1)][data_ov123_020e469c][0],
                        data_ov123_020d8236[func_ov123_020b2350(1)][data_ov123_020e469c][0],
                        data_ov123_020d8238[func_ov123_020b2350(1)][data_ov123_020e469c][1]);
}
