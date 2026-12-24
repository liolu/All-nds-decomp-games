/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001c54(...);           
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02016cbc(...);                    
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abc28(...);                         
M2C_UNK func_020aced0(...);                         
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);           
M2C_UNK func_ov073_022271a0(...); 
M2C_UNK func_ov073_0222725c(...); 
M2C_UNK func_ov073_022272ec(...); 
extern M2C_UNK data_ov073_02231430;

void func_ov073_022270a4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020abc28(arg0 + 0x1C);
    func_02016cbc(arg0 + 0x44, arg4);
    func_02016cbc(arg0 + 0x4C, arg5);
    if (func_020a6f30(arg0 + 0x1C) != 0) {
        func_020aced0(arg0 + 0x1C);
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    switch (arg3) {                                 
    case 0:
        func_020b400c(sp10, arg0 + 0x1C);
        func_02001ff8(sp48, arg2);
        func_ov073_022271a0(sp54, arg0, sp10, sp48);
        func_02001c54(arg0 + 0x2C, sp54);
        func_020a2660(sp10);
        break;
    case 1:
        func_020b400c(sp8, arg0 + 0x1C);
        func_02001ff8(sp30, arg2);
        func_ov073_0222725c(sp3C, arg0, sp8, sp30);
        func_02001c54(arg0 + 0x2C, sp3C);
        func_020a2660(sp8);
        break;
    case 2:
        func_020b400c(sp0, arg0 + 0x1C);
        func_02001ff8(sp18, arg2);
        func_ov073_022272ec(sp24, arg0, sp0, sp18);
        func_02001c54(arg0 + 0x2C, sp24);
        func_020a2660(sp0);
        break;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02231430));
}
}
