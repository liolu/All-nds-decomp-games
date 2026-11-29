/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020c58d0(s32, s32);
s32 func_ov123_020ae648(s32, s32);
s32 func_ov123_020aa068(void);
void func_ov123_020c55d0(s32, s32, s32, s32, s32, s32, s32, s32);
u8 func_ov123_020ae014(void);
void func_ov123_020c5714(s32, u16, u16, s32, s32, s32);
void func_ov123_020c54f0(s32);
extern s32 data_ov123_020dfabc;
extern u16 data_ov123_020d3244[];
extern u16 data_ov123_020d3264[];

void func_ov123_020aa088(s32 arg0, s32 arg1) {
    s32 r4;
    s32 r6;
    s32 e;
    s32 p;
    s32 q;

    r4 = func_ov123_020c58d0(0, 0);
    r6 = func_ov123_020ae648(data_ov123_020dfabc, arg1);
    e  = func_ov123_020aa068();
    func_ov123_020c55d0(r4, data_ov123_020d3244[0], data_ov123_020d3244[1], data_ov123_020d3244[2], data_ov123_020d3244[3], 2,
                        e, r6);
    p = func_ov123_020ae014();
    q = func_ov123_020ae014();
    func_ov123_020c5714(r4, data_ov123_020d3264[p * 2], data_ov123_020d3264[q * 2 + 1], 2, 0x209, arg0);
    func_ov123_020c54f0(r4);
}
