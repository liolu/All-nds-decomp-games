/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad0d0(...);    
M2C_UNK func_020ada7c(...);         
M2C_UNK *func_ov103_0222257c(...);          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222e1f0;
extern M2C_UNK data_ov103_0222e1f8;
extern M2C_UNK data_ov103_0222e488;

void func_ov103_0222b184(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x1D4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1D4)))->v();
    }
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020ad0d0(&data_021ec67c, 0, 0, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e488));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_020ad0d0(func_ov103_0222257c(arg0 + 0x19C, 0), 1, 0, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e1f8));
    func_020ace18(func_ov103_0222257c(arg0 + 0x19C, 0), sp8);
    func_02002a58(sp8);
    func_020ad0d0(func_ov103_0222257c(arg0 + 0x19C, 1), 0, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e1f0));
    func_020ace18(func_ov103_0222257c(arg0 + 0x19C, 1), sp0);
    func_02002a58(sp0);
}
}
