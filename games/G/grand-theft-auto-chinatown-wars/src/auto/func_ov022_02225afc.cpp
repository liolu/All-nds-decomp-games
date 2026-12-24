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
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a74d8(...);                          
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);      
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_ov022_02229b10;
extern M2C_UNK data_ov022_02229e94;
extern M2C_UNK data_ov022_0222a920;
extern M2C_UNK data_ov022_0222a928;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov022_02225afc(s8 *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    ((VC0 *) (arg0))->v();
    if (func_020a74d8(arg0 + 0x60) != 0) {
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x1C));
        switch (temp_r0) {                          
        case 31:
            func_020a3818(sp3C, (M2C_UNK *)((s8 *)&data_ov022_02229e94 + (0xC * M2C_FIELD(arg0, s32 *, 0x780))));
            func_020ac720(arg0 + 0x60, sp3C, 0x100000);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov022_0222a928));
            func_020a3818(sp30, (M2C_UNK *)((s8 *)&data_ov022_02229e94 + (0xC * M2C_FIELD(arg0, s32 *, 0x780))));
            func_02001970(sp14, 0x1800);
            func_020a7674(arg0 + 0x60, sp30, sp14, spC);
            func_02002a58(spC);
            return;
        case 32:
            func_020a3818(sp24, (M2C_UNK *)((s8 *)&data_ov022_02229b10 + (0xC * M2C_FIELD(arg0, s32 *, 0x780))));
            func_020ac720(arg0 + 0x60, sp24, 0x100000);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a920));
            func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov022_02229b10 + (0xC * M2C_FIELD(arg0, s32 *, 0x780))));
            func_02001970(sp8, 0x1800);
            func_020a7674(arg0 + 0x60, sp18, sp8, sp0);
            func_02002a58(sp0);
            break;
        }
    }
}
}
