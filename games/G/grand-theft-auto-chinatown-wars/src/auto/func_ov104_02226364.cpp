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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020b400c(...);           
M2C_UNK func_ov104_02224c5c(...);     
M2C_UNK func_ov104_02225f14(...);                
M2C_UNK func_ov104_02226488(...); 
M2C_UNK func_ov104_02226544(...); 
M2C_UNK func_ov104_02226578(...); 
M2C_UNK func_ov104_02226590(...);     
extern M2C_UNK data_ov104_0222bbb0;
extern M2C_UNK data_ov104_0222bbb8;
extern M2C_UNK data_ov104_0222bbc0;
extern M2C_UNK data_ov104_0222bbc8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov104_02226364(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    ((VC0 *) (arg0))->v();
    func_ov104_02226488(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C), 1, 0, 0);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov104_0222bbc8));
    func_ov104_02224c5c(arg0 + 0x24, sp28);
    func_02002a58(sp28);
    func_020b400c(sp20, arg0 + 0x124);
    func_ov104_02226544(arg0 + 0xE0, sp20, 0x78, 0x384);
    func_020a2660(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov104_0222bbc0));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov104_0222bbb8));
    func_ov104_02226578(arg0 + 0xE0, sp18, sp10);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov104_0222bbb0));
    func_ov104_02226590(arg0 + 0xE0, sp8);
    func_02002a58(sp8);
    func_ov104_02225f14(arg0);
}
}
