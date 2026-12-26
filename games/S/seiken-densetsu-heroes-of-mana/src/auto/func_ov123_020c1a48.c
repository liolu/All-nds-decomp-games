/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 f0, f2, f4, f6, f8, fa, fc;
} M;
void MB_DisconnectChild(u16);
s32 func_02010560(void);
void func_02010574(s32);
void func_ov123_020c1564(s32);
void func_ov123_020c1b34(u16);
extern M *data_ov123_020dfba8;
void func_ov123_020c1a48(void) {
    u16 temp_r0;
    s32 temp_r2;
    u16 var_r5;
    s32 old;

    func_ov123_020c1564(3);
    var_r5 = 1;
    do {
        temp_r2 = 1 << var_r5;
        if ((data_ov123_020dfba8->f2 & temp_r2) && !(data_ov123_020dfba8->f4 & temp_r2)) {
            if (!(data_ov123_020dfba8->f6 & temp_r2)) {
                temp_r0                 = ~temp_r2;
                old                     = func_02010560();
                data_ov123_020dfba8->f2 = (u16) (data_ov123_020dfba8->f2 & temp_r0);
                data_ov123_020dfba8->f4 = (u16) (data_ov123_020dfba8->f4 & temp_r0);
                data_ov123_020dfba8->f6 = (u16) (data_ov123_020dfba8->f6 & temp_r0);
                data_ov123_020dfba8->f8 = (u16) (data_ov123_020dfba8->f8 & temp_r0);
                data_ov123_020dfba8->fa = (u16) (data_ov123_020dfba8->fa & temp_r0);
                data_ov123_020dfba8->fc = (u16) (data_ov123_020dfba8->fc & temp_r0);
                func_02010574(old);
                MB_DisconnectChild(var_r5);
            } else {
                func_ov123_020c1b34(var_r5);
            }
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 0x10U);
}
