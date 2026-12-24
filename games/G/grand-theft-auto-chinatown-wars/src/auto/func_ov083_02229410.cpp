/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a3a94(...); 
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
s32 func_ov083_022295bc(...);                 
extern M2C_UNK data_ov083_0222d6f0;
extern M2C_UNK data_ov083_0222d6f8;
extern M2C_UNK data_ov083_0222d700;
extern M2C_UNK data_ov083_0222d708;
extern M2C_UNK data_ov083_0222d710;
extern M2C_UNK data_ov083_0222d718;
extern M2C_UNK data_ov083_0222d720;
extern M2C_UNK data_ov083_0222d728;
extern M2C_UNK data_ov083_0222d730;
extern M2C_UNK data_ov083_0222d738;
extern M2C_UNK data_ov083_0222e400;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02229410(s8 *arg0) {
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a3a94(sp54, arg0, *(PAIR8 *) (&data_ov083_0222d738));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp54);
    func_02002a58(sp54);
    func_020a3a94(sp4C, arg0, *(PAIR8 *) (&data_ov083_0222d730));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp4C);
    func_02002a58(sp4C);
    func_020a3a94(sp44, arg0, *(PAIR8 *) (&data_ov083_0222d728));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp44);
    func_02002a58(sp44);
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov083_0222d720));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov083_0222d718));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov083_0222d710));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 5, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov083_0222d708));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 6, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov083_0222d700));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov083_0222d6f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov083_0222d6f0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x18);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    if (func_ov083_022295bc(&data_ov083_0222e400) == 0) {
        func_020a22a0(func_020a1988(0), 0x1E, 0, 1);
    }
}
}
