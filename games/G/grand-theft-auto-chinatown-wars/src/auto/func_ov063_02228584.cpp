/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a1984(...);                   
M2C_UNK func_020a6cf8(...);           
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7d34(...);                   
M2C_UNK func_020aac40(...);           
M2C_UNK func_020abbdc(...); 
M2C_UNK func_020abc14(...);           
M2C_UNK func_020af480(...);       
M2C_UNK func_020b4154(...);           
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bd614(...); 
M2C_UNK func_ov063_0222c074(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov063_0222f1c8;
extern M2C_UNK data_ov063_0222f1d0;
extern M2C_UNK data_ov063_0222f1e0;

void func_ov063_02228584(s8 *arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02001c44(sp8C);
    func_020a1984(sp40);
    M2C_FIELD(arg0, s8 *, 0x4D) = (s8) (1);
    func_020b4154(sp80, arg0 + 0x1C);
    func_02001c54(sp8C, sp80);
    func_02001ff8(sp5C, sp8C);
    func_020a6cf8(sp74, arg0 + 0x2C);
    func_020a6cf8(sp68, arg0 + 0x1C);
    func_02001970(sp3C, 0xB4000);
    func_ov063_0222c074(sp74, sp68, sp5C, sp3C, arg0 + 0x40, sp40);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020abc14(sp34, arg0 + 0x2C);
    func_02001ff8(sp44, arg0 + 0x40);
    func_020a6cf8(sp50, arg0 + 0x2C);
    func_02001970(sp2C, 0xB4000);
    func_02001970(sp28, 0x1E000);
    func_020abbdc(sp30, sp2C, sp28);
    func_020bd614(sp20, &data_021ebfe9, sp50, sp44, sp34, sp30, 0, 1);
    func_020aac40(arg0 + 0x34, sp20);
    func_020a7d34(sp20);
    func_02016c68(sp34);
    if (func_020a74d8(arg0 + 0x34) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f1e0));
        return;
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222f1d0));
    func_020a75c0(arg0 + 0x34, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222f1c8));
    func_020b61e8(&data_021ebfe2, 0x12C, sp10);
    func_02002a58(sp10);
}
}
