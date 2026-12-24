/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32, s32);
};
extern "C" {
M2C_UNK func_02053918(...);                            
s32 func_ov173_02235058(...);                    
M2C_UNK func_ov173_022350a8(...);                
M2C_UNK func_ov173_02235118(...);                

void func_ov173_02234f20(s8 *arg0, s8 *arg1) {
    s16 temp_r1;
    s32 temp_r0_2;
    s32 var_r5;
    u32 temp_r0;

    func_02053918();
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0xBC));
    if (temp_r0 <= 1U) {
        if (temp_r0 == 0) {
            if (func_ov173_02235058(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0xC0) = (s16) ((s16) (M2C_FIELD(arg1, s16 *, 0xA) - M2C_FIELD(arg0, s32 *, 0x78)));
                func_ov173_02235118(arg0);
                goto block_4;
            }
        } else {
block_4:
            M2C_FIELD(arg0, u32 *, 0xBC) = (u32) (1U);
            var_r5 = (s32) (M2C_FIELD(arg1, s16 *, 0xE) - M2C_FIELD(arg0, s16 *, 0xC0));
            temp_r1 = (s16) (M2C_FIELD(arg0, s16 *, 0xC4));
            temp_r0_2 = (s32) ((temp_r1 - M2C_FIELD(arg0, s16 *, 0xC6)) + 0xE);
            if (var_r5 < temp_r0_2) {
                var_r5 = (s32) (temp_r0_2);
                func_ov173_022350a8(arg0);
            } else if (var_r5 > (s32) temp_r1) {
                var_r5 = (s32) ((s32) temp_r1);
            }
            ((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x74)), (s32) (var_r5));
        }
    }
}
}
