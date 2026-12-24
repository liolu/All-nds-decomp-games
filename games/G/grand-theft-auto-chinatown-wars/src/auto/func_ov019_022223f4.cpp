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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a53b4(...);           
M2C_UNK func_020a7770(...); 
M2C_UNK func_020af480(...);       
M2C_UNK func_ov019_022224c0(...);     
M2C_UNK func_ov019_022224cc(...);     
s32 func_ov019_02222944(...);               
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov019_02224bd0;
extern M2C_UNK data_ov019_02224c40;
extern M2C_UNK data_ov019_02224dc8;
extern M2C_UNK data_ov019_02224de8;
extern M2C_UNK data_ov019_02224fa8;

void func_ov019_022223f4(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov019_02222944(arg0, 0x27) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov019_02224de8));
        return;
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov019_02224c40));
    func_ov019_022224c0(arg0 + 0x84, sp18);
    func_02002a58(sp18);
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224fa8));
        func_ov019_022224cc(arg0 + 0x204, sp10);
        func_02002a58(sp10);
    } else {
        M2C_FIELD(arg0, u8 *, 0x3C) = (u8) (1U);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov019_02224bd0));
        func_020a53b4(arg0 + 0x204, sp8);
        func_02002a58(sp8);
    }
    ((VC0 *) (arg0))->v();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224dc8));
    func_020a7770(&data_021ec67c, arg0 + 0x54, sp0);
    func_02002a58(sp0);
}
}
