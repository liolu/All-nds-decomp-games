/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a69f4(...);                 
M2C_UNK func_020a6a18(...);                 
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a8364(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov022_02222e74(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a938;
extern M2C_UNK data_ov022_0222a950;

void func_ov022_022259e4(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020af454();
    ((VC1 *) (arg0))->v();
    if (func_020a74d8(arg0 + 0x60) != 0) {
        func_020a72ac(arg0 + 0x60, 0);
    }
    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020a6a18(arg0 + 0x68, 2);
        func_020a69f4(arg0 + 0x68, 0);
        ((VC0 *) (((s8 *) arg0 + 0x68)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0xC1) = (s8) (1);
    M2C_FIELD(arg0, s32 *, 0x77C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x77C) + 1));
    M2C_FIELD(arg0, s32 *, 0x780) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x780) + 1));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x780) < 5) {
        func_020a3b24(1, 0);
        func_020a22a0(func_020a1988(0), 0xF, 1, 0);
        func_020a8364(&data_021ec7a8, 0x4CB, 0, 0x78, 1, 1, 1, 1);
        func_ov022_02222e74(arg0 + 0x78);
        if (func_02016cd0(arg0 + 0x798) != 0) {
            func_02016c80(arg0 + 0x798);
        }
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov022_0222a950));
        func_020b61e8(&data_021ebfe2, 0x96, sp18);
        func_02002a58(sp18);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a938));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
}
