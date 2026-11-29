/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_ov123_02082bec(void *, void *);
s32 func_020294c8(void *);
s32 func_ov123_02082ad4(s32, s32, s32);
void func_ov123_02082554(s32, s32, s32, s32, s32);
extern u8 data_ov123_020d6c40;
extern u8 data_ov123_020d6c48;
extern u8 data_ov123_020d6c4c;
extern u8 data_ov123_020d6c50;

void func_ov123_02082804(void *a) {
    s32 s1;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 r;
    s1 = func_020294c8(func_ov123_02082bec(a, &data_ov123_020d6c40));
    s2 = func_020294c8(func_ov123_02082bec(a, &data_ov123_020d6c48));
    s3 = func_020294c8(func_ov123_02082bec(a, &data_ov123_020d6c4c));
    s4 = func_020294c8(func_ov123_02082bec(a, &data_ov123_020d6c50));
    r  = func_ov123_02082ad4(2, s3, s2);
    if (r == -1) {
        return;
    }
    func_ov123_02082554(r, s1, s4, 0, 0);
}
