/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
M2C_UNK func_02009640(...);                    
M2C_UNK func_0206c1c4(...);                 
M2C_UNK func_0206c220(...);                      
M2C_UNK func_0206c3d4(...);                 

void func_ov156_02237e1c(s8 *arg0, s8 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((M2C_FIELD(arg0, s32 *, 0x6F8) == 3) && (M2C_FIELD(arg0, u8 *, 0x73C) == 0) && (M2C_FIELD(arg0, u8 *, 0x656) == 0)) {
        func_0206c3d4(arg1, 3);
        if (M2C_FIELD(arg0, s32 *, 0x718) == 0) {
            ((VC0 *) (arg1))->v((s32) (0));
            func_0206c1c4(arg1, 1);
            func_0206c220(arg1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x70C) == 4) {
            if (arg1 == (arg0 + 0xA0)) {
                temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x700));
                if ((temp_r0 != 0) && (M2C_FIELD(arg0, s32 *, 0x704) != 0)) {
                    if (M2C_FIELD(arg0, u8 *, 0x710) != 0) {
                        func_02009640(temp_r0, 1);
                    } else {
                        func_02009640(temp_r0, 0);
                        func_02009640(M2C_FIELD(arg0, s32 *, 0x704), 1);
                    }
                }
            } else {
                temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x700));
                if (temp_r0_2 != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x710) != 0) {
                        func_02009640(temp_r0_2, 0);
                    } else {
                        func_02009640(temp_r0_2, 1);
                    }
                }
            }
        }
        M2C_FIELD(arg1, s8 *, 0xC9) = (s8) (0);
    }
}
}
