/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a2b10(...);                       
M2C_UNK func_020a7770(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d948;
extern M2C_UNK data_ov108_0222d950;
extern M2C_UNK data_ov108_0222d958;

void func_ov108_0222a49c(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020aa570(arg0 + 0x31C4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x31C4)))->v();
    }
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = (s32) (func_020a2b10(sp18));
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov108_0222d958));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov108_0222d950));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222d948));
    func_020a7770(&data_021ec67c, arg0 + 0x31B8, sp0);
    func_02002a58(sp0);
}
}
