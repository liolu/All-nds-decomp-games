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
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222cc40;
extern M2C_UNK data_ov083_0222ce68;
extern M2C_UNK data_ov083_0222cf1c;
extern M2C_UNK data_ov083_0222dae0;
extern M2C_UNK data_ov083_0222dae8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02223b44(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        func_02001c44(sp38);
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x48));
        switch (temp_r0) {                          
        case 3:
            func_020a3818(sp2C, (M2C_UNK *)((s8 *)&data_ov083_0222cf1c + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_02001c54(sp38, sp2C);
            break;
        case 4:
            func_020a3818(sp20, (M2C_UNK *)((s8 *)&data_ov083_0222cc40 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_02001c54(sp38, sp20);
            break;
        case 5:
            func_020a3818(sp14, (M2C_UNK *)((s8 *)&data_ov083_0222ce68 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_02001c54(sp38, sp14);
            break;
        }
        func_020ac720(arg0 + 0x38, sp38, 0x23100000);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222dae8));
        func_02001970(sp10, 0x3000);
        func_020a7674(arg0 + 0x38, sp38, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dae0));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
}
