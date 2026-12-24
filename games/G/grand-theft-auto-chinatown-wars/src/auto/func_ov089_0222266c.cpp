/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020abe58(...); 
M2C_UNK func_020acdbc(...);                 
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020ad640(...);                 
M2C_UNK func_020b7848(...);           
M2C_UNK func_020b79c4(...);                 
M2C_UNK func_020b8618(...);                 

void func_ov089_0222266c(s8 *arg0) {
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a74d8(arg0 + 0x34) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
        }
        func_020b8618(arg0 + 0x1C, 0);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x1C, 0);
        if (func_020a74d8(arg0 + 0x2C) != 0) {
            func_020ad194(arg0 + 0x2C);
            func_020b7848(sp18, arg0 + 0x1C);
            func_020abe58(arg0 + 0x2C, sp18, 1, 0);
            func_02016c74(sp18);
            func_020acdbc(arg0 + 0x2C, 0);
        }
        func_020b79c4(arg0 + 0x1C, 0x19);
        func_020ad640(arg0 + 0x1C, 8);
    }
}
}
