/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                    
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
s32 func_020a22fc(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
M2C_UNK func_020a719c(...);              
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
s32 func_020af6c4(...);          
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222d760;
extern M2C_UNK data_ov083_0222d768;
extern M2C_UNK data_ov083_0222d770;
extern M2C_UNK data_ov083_0222ddf8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222aee4(s8 *arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    func_02016cbc(arg0 + 0x88, arg1);
    func_020a719c(&data_021ec67c, 1);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0xFFFFFC66);
    func_02002008(sp2C, 0xFFFFFA7E);
    func_02001c34(sp30, sp2C, sp28, sp24);
    func_020abd84(&data_021ec67c, sp30, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov083_0222ddf8, 1));
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov083_0222d770));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov083_0222d768));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov083_0222d760));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x18);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
    if (func_020a22fc(func_020a1988(0), 1, 0) != 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
}
}
