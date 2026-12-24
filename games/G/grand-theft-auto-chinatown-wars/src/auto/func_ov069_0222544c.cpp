/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020af480(...);       
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b7848(...);           
M2C_UNK func_ov069_02224730(...);     
M2C_UNK func_ov069_02224ad4(...);           
M2C_UNK func_ov069_0222510c(...);                
M2C_UNK func_ov069_02225228(...);     
M2C_UNK func_ov069_02225548(...);     
M2C_UNK func_ov069_02225770(...); 
M2C_UNK func_ov069_02225790(...);                
M2C_UNK func_ov069_022257a0(...);     
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov069_02227688;

void func_ov069_0222544c(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x8E4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x8E4)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
    func_ov069_02224ad4(arg0, 1);
    func_ov069_02224730(sp28, arg0 + 0x904);
    func_ov069_02225548(arg0 + 0x1B4, sp28);
    func_020b01b8(sp28);
    func_020b7848(sp20, arg0 + 0x924);
    func_ov069_02225228(sp18, arg0 + 0x1B4);
    func_ov069_02225770(arg0 + 0x4C0, sp20, sp18);
    func_02016c74(sp18);
    func_02016c74(sp20);
    func_ov069_02225790(arg0 + 0x4C0);
    func_ov069_02225228(sp10, arg0 + 0x1B4);
    func_ov069_022257a0(arg0 + 0x808, sp10);
    func_02016c74(sp10);
    func_ov069_0222510c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227688));
}
}
