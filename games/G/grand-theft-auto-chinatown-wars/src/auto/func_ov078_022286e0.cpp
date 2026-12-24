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
s32 func_ov078_0222883c(...);                 
extern M2C_UNK data_ov078_02231458;
extern M2C_UNK data_ov078_02231460;
extern M2C_UNK data_ov078_02231468;
extern M2C_UNK data_ov078_02231470;
extern M2C_UNK data_ov078_02231968;
extern M2C_UNK data_ov078_02231970;
extern M2C_UNK data_ov078_02231980;
extern M2C_UNK data_ov078_02231990;
extern M2C_UNK data_ov078_02232340;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_022286e0(s8 *arg0) {
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a3a94(sp44, arg0, *(PAIR8 *) (&data_ov078_02231990));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp44);
    func_02002a58(sp44);
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov078_02231980));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov078_02231970));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov078_02231968));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov078_02231470));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov078_02231468));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 5, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov078_02231460));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov078_02231458));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
    if (func_ov078_0222883c(&data_ov078_02232340) == 0) {
        func_020a22a0(func_020a1988(0), 0x1E, 0, 1);
    }
}
}
