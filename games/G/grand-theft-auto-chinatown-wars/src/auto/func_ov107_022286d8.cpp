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
M2C_UNK func_020a723c(...);              
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020ace18(...);        
M2C_UNK func_020adca0(...);        
M2C_UNK func_020adcb0(...);        
M2C_UNK func_ov107_02227ec0(...);     
M2C_UNK func_ov107_02227f00(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov107_0222c5b0;
extern M2C_UNK data_ov107_0222c5b8;
extern M2C_UNK data_ov107_0222c5c0;
extern M2C_UNK data_ov107_0222c5c8;

void func_ov107_022286d8(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x5B0) = (s32) (2);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_ov107_02227ec0(sp20, arg0 + 0x184);
    func_020a723c(sp20, 0);
    func_02016c74(sp20);
    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov107_0222c5c8));
    func_020adca0(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c5c0));
    func_020adcb0(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222c5b8));
    func_020ace18(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c5b0));
    func_ov107_02227f00(arg0 + 0x750, sp0);
    func_02002a58(sp0);
}
}
