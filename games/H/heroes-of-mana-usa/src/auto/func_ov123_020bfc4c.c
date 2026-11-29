/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_020ae668(u16, u16, u16, u16);
s32 func_ov123_020b2350(s32);
void func_ov123_020c36bc(s32);
extern s8 data_ov123_020d81d0[];
extern u16 data_ov123_020d8230[][4][4];
extern u16 data_ov123_020d8232[][4][4];
extern u16 data_ov123_020d8234[][4][4];
extern s8 data_ov123_020e4678;
extern s8 data_ov123_020e467c;

void func_ov123_020bfc4c(s32 arg0) {
    s8 r4;
    s8 r2;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 off;
    r4 = data_ov123_020e467c;
    r2 = *(s8 *) (arg0 + (s32) (data_ov123_020d81d0 + func_ov123_020b2350(1) * 0x10 + r4 * 4));
    if (r2 == -1) {
        return;
    }
    if (r2 == 0) {
        data_ov123_020e4678 = r4;
    }
    if (r2 == -2) {
        data_ov123_020e467c = data_ov123_020e4678;
    } else {
        data_ov123_020e467c = r2;
    }
    func_ov123_020c36bc(8);
    func_ov123_020ae668(data_ov123_020d8230[func_ov123_020b2350(1)][data_ov123_020e467c][0],
                        data_ov123_020d8234[func_ov123_020b2350(1)][data_ov123_020e467c][0],
                        data_ov123_020d8232[func_ov123_020b2350(1)][data_ov123_020e467c][0],
                        data_ov123_020d8234[func_ov123_020b2350(1)][data_ov123_020e467c][1]);
}
