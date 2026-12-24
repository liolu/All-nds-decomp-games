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
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abd84(...);            
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);              
M2C_UNK func_020bceb8(...); 
M2C_UNK func_ov097_02226100(...);           
s32 func_ov097_0222628c(...);                    
M2C_UNK func_ov097_0222a66c(...);       
M2C_UNK func_ov097_0222a6d4(...);           
M2C_UNK func_ov097_0222a6e0(...);                
M2C_UNK func_ov097_0222a7e4(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov097_022308c0;

s32 func_ov097_0222a8c8(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    s32 sp8[2];
    s32 sp0[2];

    func_020bceb8(sp8, &data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x30), 0);
    func_020abc28(arg0 + 0x34, sp8);
    func_02016c68(sp8);
    if (func_ov097_0222628c(arg0) != 0) {
        func_ov097_0222a66c(arg0, arg3, arg4);
        func_ov097_0222a6d4(arg0, arg2);
        func_020abd84(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x58), 1);
        func_020abdb8(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x78));
        func_ov097_0222a6e0(arg0);
        func_020b400c(sp0, arg1);
        func_ov097_0222a7e4(arg0, sp0, 0);
        func_020a2660(sp0);
        if (arg5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov097_022308c0));
        } else {
            func_ov097_02226100(arg0, 1);
            ((VC0 *) (arg0))->v();
        }
        return (s32) (1);
    }
    return (s32) (0);
}
}
