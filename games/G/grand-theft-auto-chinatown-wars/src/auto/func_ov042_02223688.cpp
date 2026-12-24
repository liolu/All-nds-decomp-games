/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020abf90(...);                 
M2C_UNK func_020ac720(...);      
extern M2C_UNK data_ov042_02225ac8;

void func_ov042_02223688(s8 *arg0) {
    s32 sp18[3];

    ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a7004(arg0 + 0x4C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x4C, 1);
        func_020abf90(arg0 + 0x4C, 1);
        func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov042_02225ac8 + (0xC * M2C_FIELD(arg0, s32 *, 0x54))));
        func_020ac720(arg0 + 0x4C, sp18, 0x100000);
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
}
}
