/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 f0, f2, f4, f6, f8, fa, fc;
} M;
void MB_DisconnectChild(u16);
s32 func_0200fa98(void);
void func_0200faac(s32);
void func_ov123_020c58f4(s32);
void func_ov123_020c5ef8(u16);
extern M *data_ov123_020e46e8;
void func_ov123_020c5e0c(void) {
    u16 temp_r0;
    s32 temp_r2;
    u16 var_r5;
    s32 old;

    func_ov123_020c58f4(3);
    var_r5 = 1;
    do {
        temp_r2 = 1 << var_r5;
        if ((data_ov123_020e46e8->f2 & temp_r2) && !(data_ov123_020e46e8->f4 & temp_r2)) {
            if (!(data_ov123_020e46e8->f6 & temp_r2)) {
                temp_r0                 = ~temp_r2;
                old                     = func_0200fa98();
                data_ov123_020e46e8->f2 = (u16) (data_ov123_020e46e8->f2 & temp_r0);
                data_ov123_020e46e8->f4 = (u16) (data_ov123_020e46e8->f4 & temp_r0);
                data_ov123_020e46e8->f6 = (u16) (data_ov123_020e46e8->f6 & temp_r0);
                data_ov123_020e46e8->f8 = (u16) (data_ov123_020e46e8->f8 & temp_r0);
                data_ov123_020e46e8->fa = (u16) (data_ov123_020e46e8->fa & temp_r0);
                data_ov123_020e46e8->fc = (u16) (data_ov123_020e46e8->fc & temp_r0);
                func_0200faac(old);
                MB_DisconnectChild(var_r5);
            } else {
                func_ov123_020c5ef8(var_r5);
            }
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 0x10U);
}
