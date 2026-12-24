/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c54(...);           
M2C_UNK func_02001ff8(...);           
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6cf8(...);           
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7d34(...);                   
M2C_UNK func_020aac40(...);           
M2C_UNK func_020abbdc(...); 
M2C_UNK func_020abc14(...);           
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bd614(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov063_0222edf8;
extern M2C_UNK data_ov063_0222ee00;
extern M2C_UNK data_ov063_0222ee08;

void func_ov063_022286dc(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s8 *, 0x4D) = (s8) (0);
    func_020a6cf8(sp54, arg0 + 0x24);
    func_02001c54(arg0 + 0x40, sp54);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020abc14(sp34, arg0 + 0x2C);
    func_02001ff8(sp3C, arg0 + 0x40);
    func_020a6cf8(sp48, arg0 + 0x2C);
    func_02001970(sp2C, 0xB4000);
    func_02001970(sp28, 0x1E000);
    func_020abbdc(sp30, sp2C, sp28);
    func_020bd614(sp20, &data_021ebfe9, sp48, sp3C, sp34, sp30, 0, 1);
    func_020aac40(arg0 + 0x34, sp20);
    func_020a7d34(sp20);
    func_02016c68(sp34);
    if (func_020a74d8(arg0 + 0x34) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ee08));
        return;
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222ee00));
    func_020a75c0(arg0 + 0x34, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222edf8));
    func_020b61e8(&data_021ebfe2, 0x12C, sp10);
    func_02002a58(sp10);
}
}
