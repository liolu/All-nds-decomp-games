/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov088_02226660(...);                
M2C_UNK func_ov088_022267e8(...);                
M2C_UNK func_ov088_02226dec(...);     
M2C_UNK func_ov088_02226df8(...);     
M2C_UNK func_ov088_02226e04(...);     
M2C_UNK func_ov088_02226e10(...);     
M2C_UNK func_ov088_02226e1c(...);     
M2C_UNK func_ov088_02226e28(...);     
M2C_UNK func_ov088_02226e34(...); 
extern M2C_UNK data_ov088_0222a8f8;
extern M2C_UNK data_ov088_0222ab38;

void func_ov088_02226d1c(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x2374) = (s8) (0);
    if (func_020aa570(arg0 + 0x1FCC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1FCC)))->v();
    }
    func_ov088_02226660(arg0 + 0xE80);
    func_ov088_022267e8(arg0 + 0xD8);
    func_ov088_02226dec(sp20, arg0 + 0x1F60);
    func_ov088_02226df8(arg0 + 0x6C, sp20);
    func_02016c68(sp20);
    func_ov088_02226e04(sp18, arg0 + 0x1F60);
    func_ov088_02226e10(arg0 + 0x6C, sp18);
    func_02016c68(sp18);
    func_ov088_02226e1c(sp10, arg0 + 0x1F60);
    func_ov088_02226e28(arg0 + 0x6C, sp10);
    func_02016c74(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov088_0222ab38));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222a8f8));
    func_ov088_02226e34(arg0 + 0x6C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
