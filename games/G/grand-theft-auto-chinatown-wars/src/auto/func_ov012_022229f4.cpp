/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);                 
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a173c(...);   
M2C_UNK func_020a17e8(...); 
M2C_UNK func_020abc14(...);           
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020abf34(...);                 
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020b4538(...);   
M2C_UNK func_020bceb8(...); 
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;

void func_ov012_022229f4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (arg1);
    func_02001c54(arg0 + 0x40, arg2);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (arg3);
    func_02001c54(arg0 + 0x50, arg4);
    func_02001c54(arg0 + 0x5C, arg5);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (arg6);
    func_02001c54(arg0 + 0x6C, arg7);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0x14);
    func_02002008(sp20, 0x14);
    func_02001c34(sp24, sp20, sp1C, sp18);
    func_020a173c(arg0 + 0x78, arg0 + 0x40, sp24);
    func_020a17e8(arg0 + 0x78, 1, 1, 1, 1, 0);
    ((VC0 *) (((s8 *) arg0 + 0x78)))->v();
    func_020bceb8(sp10, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp10);
    func_02016c68(sp10);
    func_020abd84(arg0 + 0x1C, arg0 + 0x40, 1);
    func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x4C));
    func_020abf34(arg0 + 0x1C, 0x32);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020abc14(sp8, arg0 + 0x1C);
    func_020b4538(&data_021ebfe8, sp8, 0);
    func_02016c68(sp8);
    M2C_FIELD(arg0, s8 *, 0x90) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x92) = (s8) (0);
}
}
