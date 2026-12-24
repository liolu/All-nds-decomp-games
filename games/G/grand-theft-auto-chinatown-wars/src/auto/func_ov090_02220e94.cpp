/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a17c8(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a6ff0(...);                         
M2C_UNK func_020a7298(...);              
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020a7508(...);                             
M2C_UNK func_020abd84(...);      
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe58(...); 
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020b7848(...);           
extern M2C_UNK data_021ec67c;

void func_ov090_02220e94(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a14b8(sp8);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        if (func_020a7508(arg0 + 0x50) != 0) {
            func_020a6ff0(arg0 + 0x50);
        }
        ((VC3 *) (((s8 *) arg0 + 0x50)))->v();
    }
    if (func_020a74d8(arg0 + 0x58) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x58)))->v();
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x48)))->v();
    }
    func_020a72ac(arg0 + 0x88, 0);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020a7298(&data_021ec67c, 1);
    if (func_020a74d8(arg0 + 0x70) != 0) {
        func_020b7848(sp0, arg0 + 0x70);
        func_020abe58(&data_021ec67c, sp0, 0, 0);
        func_02016c74(sp0);
        ((VC0 *) (((s8 *) arg0 + 0x70)))->v();
    } else {
        func_020abd84(&data_021ec67c, arg0 + 0x60, 1);
        func_020abdb8(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x6C));
    }
    func_020a239c(func_020a1988(0), 0);
    func_020a17c8(sp8);
}
}
