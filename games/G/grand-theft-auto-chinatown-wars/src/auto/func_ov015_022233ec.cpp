/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);                  
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af480(...);       
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov015_02226938;

void func_ov015_022233ec(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = (s32) (func_020a6c54(sp0, arg0 + 0x1C));
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        if (func_020aa570(arg0 + 0x2C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov015_02226938));
    }
}
}
