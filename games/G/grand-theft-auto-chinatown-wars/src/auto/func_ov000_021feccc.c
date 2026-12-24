/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6cf8();
s32 func_ov000_021fed78();
void func_02001ff8();
s32 func_ov000_021fed7c();
void func_ov000_021ff0a0();
void func_ov000_021fee40();
s32 func_ov000_021feed4();
void func_ov000_021feec8();
void func_ov000_021ff11c();
s32 func_ov000_021ff094();
void func_ov000_021feedc();
void func_ov000_021ff104();
s32 func_ov000_021ff09c();
void func_ov000_021ff098();
extern M2C_UNK data_021ec67c;

s32 func_ov000_021feccc(s32 arg0) {
    s32 sp74[23];
    s32 sp18[23];
    s32 spC[3];
    s32 sp0[3];
    s32 var_r4;
    s32 var_r6;

    func_020a6cf8((s32) spC, (s32) &data_021ec67c);
    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0) {
        var_r4 = arg0 + 0x28;
        do {
            if (func_ov000_021fed78(var_r4) == 0) {
                func_02001ff8((s32) sp0, (s32) spC);
                if (func_ov000_021fed7c(var_r4, (s32) sp0) != 0) {
                    func_ov000_021ff0a0((s32) sp74);
                    func_ov000_021fee40(var_r4, (s32) sp74);
                    func_ov000_021feec8(arg0 + 0x6BC, func_ov000_021feed4(var_r4));
                    func_ov000_021ff11c((s32) sp18, (s32) sp74);
                    func_ov000_021feedc(arg0 + 0x6BC, func_ov000_021ff094(var_r4), (s32) sp18);
                    func_ov000_021ff104((s32) sp18);
                    func_ov000_021ff098(arg0 + 0x6BC, func_ov000_021ff09c(var_r4));
                    func_ov000_021ff104((s32) sp74);
                }
            }
            var_r6 += 1;
            var_r4 += 0x70;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x6B8));
    }
    return M2C_FIELD(arg0, s32 *, 0x6B8);
}
