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
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                          
M2C_UNK func_020a7514(...);           
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020ac720(...);      
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_022294ec;
extern M2C_UNK data_ov085_0222951c;
extern M2C_UNK data_ov085_0222954c;
extern M2C_UNK data_ov085_0222957c;
extern M2C_UNK data_ov085_02229b68;
extern M2C_UNK data_ov085_02229fa8;
extern M2C_UNK data_ov085_02229fb0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov085_02222ca4(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    u32 temp_r0;

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0)) {
        return;
    }
    func_020af454(arg0);
    ((VC0 *) (arg0))->v();
    func_02001c44(sp54);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1));
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x30));
    switch (temp_r0) {
    case 0:
        func_020a3818(sp48, (M2C_UNK *)((s8 *)&data_ov085_022294ec + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
        func_02001c54(sp54, sp48);
        break;
    case 1:
        func_020a3818(sp3C, (M2C_UNK *)((s8 *)&data_ov085_0222951c + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
        func_02001c54(sp54, sp3C);
        break;
    case 2:
        func_020a3818(sp30, (M2C_UNK *)((s8 *)&data_ov085_0222954c + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
        func_02001c54(sp54, sp30);
        break;
    case 3:
        func_020a3818(sp24, (M2C_UNK *)((s8 *)&data_ov085_0222957c + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
        func_02001c54(sp54, sp24);
        break;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) < 4) {
        func_020ac720(arg0 + 0x1C, sp54, 0x64100000);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov085_02229fb0));
        func_020a77b0(arg0 + 0x1C, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229fa8));
        func_02001970(sp18, 0x2800);
        func_020a7674(arg0 + 0x1C, sp54, sp18, sp10);
        func_02002a58(sp10);
        return;
    }
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a6b2c(sp8, arg0 + 0x40);
        func_020a7514(arg0 + 0x1C, sp8);
        func_020a6bcc(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229b68));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
    }
}
}
