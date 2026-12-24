/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                 
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov078_0222d33c(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_02231170;
extern M2C_UNK data_ov078_02231208;
extern M2C_UNK data_ov078_02231270;
extern M2C_UNK data_ov078_022312a0;
extern M2C_UNK data_ov078_02231348;
extern M2C_UNK data_ov078_02231350;
extern M2C_UNK data_ov078_02231358;
extern M2C_UNK data_ov078_02231360;
extern M2C_UNK data_ov078_02231370;
extern M2C_UNK data_ov078_02231570;
extern M2C_UNK data_ov078_02231b70;
extern M2C_UNK data_ov078_02231bb4;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222d178(s8 *arg0, s32 arg1, s32 arg2) {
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

    func_02016cf0(arg0, &data_ov078_02231b70);
    func_ov078_0222d33c(arg0);
    func_02016cbc(arg0 + 0x114, arg1);
    func_02016cbc(arg0 + 0x11C, arg2);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov078_02231bb4, 1));
    func_020a3a94(sp54, arg0, *(PAIR8 *) (&data_ov078_02231370));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp54);
    func_02002a58(sp54);
    func_020a3a94(sp4C, arg0, *(PAIR8 *) (&data_ov078_02231570));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 5, sp4C);
    func_02002a58(sp4C);
    func_020a3a94(sp44, arg0, *(PAIR8 *) (&data_ov078_02231360));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp44);
    func_02002a58(sp44);
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov078_02231358));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov078_02231350));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov078_02231348));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov078_02231270));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 6, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov078_02231208));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov078_02231170));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov078_022312a0));
    func_020b61e8(&data_021ebfe2, 0xF, spC);
    func_02002a58(spC);
}
}
