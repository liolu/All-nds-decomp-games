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
    virtual void d8();
    virtual void v(s32, s32);
};
extern "C" {
s32 func_02021710(...);                          
s8 **func_02037f54(...);                
M2C_UNK func_02038178(...);                 
M2C_UNK func_02094268(...);                            
M2C_UNK func_02094514(...);                      
M2C_UNK func_02094544(...);                      
s32 func_02094ae0(...);            
extern M2C_UNK data_027e028c;

void func_02094bd8(s32 arg0, s32 arg1) {
    s8 **temp_r0;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) (0);
        M2C_FIELD(arg0, s16 *, 0x98) = (s16) (0x1000);
    } else {
        if (M2C_FIELD(arg0, u16 *, 0x9C) == 0) {
            func_02094268(arg0);
            if (M2C_FIELD(arg0, s32 *, 0xA0) != 2) {
                func_02038178(func_02021710(arg0) + 0x238, arg0);
            } else {
                if (*M2C_FIELD(&data_027e028c, s32 **, 8) == arg0) {
                    M2C_FIELD(arg0, s32 *, 0x90) = (s32) (1);
                    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (1);
                }
                temp_r0 = (s8 **) (func_02037f54(func_02021710(arg0) + 0x238, M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0x94)));
                if (temp_r0 != 0) {
                    if (func_02094ae0(arg0, temp_r0, 1) == 0) {
                        ((VC0 *) (temp_r0))->v((s32) (1), (s32) (0));
                    } else {
                        func_02094514(arg0);
                    }
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x88) == 8) {
            if (M2C_FIELD(arg0, s16 *, 0x98) == 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x88) = (s32) (5);
            } else {
                M2C_FIELD(arg0, s32 *, 0x88) = (s32) (7);
            }
        }
    }
    func_02094544(arg0);
}
}
