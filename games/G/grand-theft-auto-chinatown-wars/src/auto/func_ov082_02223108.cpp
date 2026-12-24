/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a7298(...);              
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020ae234(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov082_0222321c(...);        
M2C_UNK func_ov082_02223274(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov082_02227de4;
extern M2C_UNK data_ov082_02228390;

void func_ov082_02223108(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x8AC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x8AC)))->v();
    }
    if (func_020a74d8(arg0 + 0x868) != 0) {
        func_020a72ac(arg0 + 0x868, 0);
    }
    if (func_020a74d8(arg0 + 0x870) != 0) {
        func_020a72ac(arg0 + 0x870, 0);
    }
    if (func_020a74d8(arg0 + 0x878) != 0) {
        func_020a72ac(arg0 + 0x878, 0);
    }
    if (func_020a74d8(arg0 + 0x880) != 0) {
        func_020a72ac(arg0 + 0x880, 0);
    }
    func_ov082_0222321c(&data_ov000_02217fe0, 0);
    func_020a3818(sp8, &data_ov082_02227de4);
    func_ov082_02223274(&data_ov000_02218b24, sp8, 2);
    M2C_FIELD(arg0, s8 *, 0x8E8) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x8E9) = (s8) (0);
    func_020ae234(&data_021ec67c);
    func_020a7298(&data_021ec67c, 1);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02228390));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
}
