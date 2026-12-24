/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
s32 func_020ae104(...);                       
M2C_UNK func_020af480(...);       
M2C_UNK func_020bf39c(...);   
s32 func_ov092_02224950(...);               
M2C_UNK func_ov092_02225018(...);      
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_02225f1c;
extern M2C_UNK data_ov092_02226340;
extern M2C_UNK data_ov092_02226348;

void func_ov092_02223a18(s8 *arg0) {
    s32 sp10[3];

    if (func_020ae104(&data_021ec67c) != 0) {
        M2C_FIELD(arg0, s32 *, 0x958) = (s32) (3);
        func_020af480(arg0, *(PAIR8 *) (&data_ov092_02226348));
        return;
    }
    func_020a8454(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x95C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x95C)))->v();
    }
    func_ov092_02225018(arg0, 0, 0);
    func_020a3818(sp10, &data_ov092_02225f1c);
    func_020bf39c(&data_021ebfe9, sp10, 1);
    if (func_ov092_02224950(arg0, 1) != 0) {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xF0, 1, 1, 1, 1);
    } else {
        func_ov092_02224950(arg0, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_02226340));
}
}
