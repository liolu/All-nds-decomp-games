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
extern "C" {
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a2b24(...);        
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020a719c(...);              
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020abc94(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ad194(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b410c(...);              
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b89f4(...);                      
extern M2C_UNK data_021ec67c;

void func_ov097_02226b00(s8 *arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x8A) == 0) {
        M2C_FIELD(arg0, u8 *, 0x8A) = (u8) (1U);
        if (func_020a74d8(arg0 + 0x5C) != 0) {
            func_02001ff8(sp10, M2C_FIELD(arg0, s32 *, 0x7C) + 0x18);
            func_02002008(sp0, 0xA);
            func_020a2b24(&sp10[2], sp0);
            func_020a6d30(arg0 + 0x5C, sp10, 0, 0);
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x8A) = (u8) (0U);
        if (func_020a74d8(arg0 + 0x5C) != 0) {
            func_02001ff8(sp4, M2C_FIELD(arg0, s32 *, 0x7C) + 0x18);
            func_020a6d30(arg0 + 0x5C, sp4, 0, 0);
        }
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020b89f4(arg0 + 0x34);
        func_020b7d30(arg0 + 0x34, 0x78);
        ((VC2 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020aa570(arg0 + 0x64) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x64)))->v();
    }
    if (func_020aa570(arg0 + 0x70) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x70)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x89) = (s8) (0);
    func_020ad194(&data_021ec67c);
    func_020b410c(&data_021ec67c, 0);
    func_020abc94(&data_021ec67c, 1);
    func_020a719c(&data_021ec67c, 0);
    func_020abd84(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x7C) + (0xC * M2C_FIELD(arg0, u8 *, 0x8A)), 1);
    func_020abdb8(&data_021ec67c, *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x80) + (M2C_FIELD(arg0, u8 *, 0x8A) * 4)));
    func_020a3b24(1, 0);
    if (func_02016cd0(arg0 + 0x4C) != 0) {
        func_02016c80(arg0 + 0x4C);
    }
    func_020a22a0(func_020a1988(0), 1, 1, 0);
}
}
