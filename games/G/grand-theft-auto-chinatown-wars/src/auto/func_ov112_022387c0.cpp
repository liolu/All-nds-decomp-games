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
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC5 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC6 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
extern "C" {
M2C_UNK func_020076fc(...);   
s32 func_0200775c(...);                       
s8 *func_02007778(...); 
M2C_UNK func_02008ec4(...);   
u16 func_0200bad4(...);                   
M2C_UNK func_0200bae4(...);          
M2C_UNK func_0200baf4(...);                    
M2C_UNK func_0200c48c(...);                 
s8 *func_02056074(...);                       
M2C_UNK func_0206f768(...);                    
s32 func_ov112_022362b0(...);          
extern M2C_UNK data_02178a30;
extern s8 * data_021e1e2c;
extern s8 * data_021e226c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov112_02239f28;
extern M2C_UNK data_ov112_02239f48;

void func_ov112_022387c0(s8 *arg0) {
    s8 *var_r0;
    s8 *temp_r2;
    s8 *temp_r0_2;
    u32 var_r4_2;
    u32 var_r4;
    u16 *var_r5_2;
    u16 *var_r5;
    s32 temp_r0;
    s32 sp1C[8];

    if (M2C_FIELD(arg0, s8 **, 0x9E4) == NULL) {
        temp_r0 = (s32) (func_ov112_022362b0(arg0, M2C_FIELD(arg0, s32 *, 0x90), 0xE));
        if (temp_r0 != 0) {
            var_r0 = (s8 *) (func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 8, 0x130, 1, 0x10, 0, 0));
        } else {
            var_r0 = (s8 *) (NULL);
        }
        M2C_FIELD(arg0, s8 **, 0x9E4) = (s8 *) (var_r0);
        func_0200c48c(M2C_FIELD(arg0, s8 **, 0x9E4), 1);
        var_r4 = (u32) (0);
        var_r5 = (u16 *) (sp1C);
        do {
            *var_r5 = func_0200bad4(func_0200775c(&data_027e0118), 0xB, var_r4);
            var_r4 += 1;
            var_r5 = (u16 *) ((s8 *) var_r5 + 2);
        } while (var_r4 < 0x10U);
        func_02008ec4(&data_02178a30, 1, &data_ov112_02239f28);
        func_020076fc(&data_027e0118, 1, &data_ov112_02239f48);
        var_r4_2 = (u32) (0);
        var_r5_2 = (u16 *) (sp1C);
        do {
            func_0200bae4(func_0200775c(&data_027e0118), 0xE, var_r4_2, *var_r5_2);
            var_r4_2 += 1;
            var_r5_2 = (u16 *) ((s8 *) var_r5_2 + 2);
        } while (var_r4_2 < 0x10U);
        func_0200baf4(func_0200775c(&data_027e0118), 0);
        temp_r2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x9E4));
        M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) ((u8) (0x38 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3)));
        ((VC6 *) ((s8 *)(arg0) + 0x8BC))->v((s32) (1), (s32) (1));
    }
    func_0206f768(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0);
    ((VC5 *) (&data_021e1e2c))->v((s32) (1), (s32) (1));
    if (func_02056074(&data_021e1e2c) != NULL) {
        temp_r0_2 = (s8 *) (func_02056074(&data_021e1e2c));
        M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3)));
    }
    ((VC4 *) (&data_021e226c))->v((s32) (1), (s32) (0));
    ((VC3 *) ((s8 *)(arg0) + 0x46C))->v((s32) (1), (s32) (1));
    ((VC2 *) ((s8 *)(arg0) + 0x358))->v((s32) (1), (s32) (1));
    ((VC1 *) ((s8 *)(arg0) + 0x694))->v((s32) (1), (s32) (1));
    ((VC0 *) ((s8 *)(arg0) + 0xA0))->v((s32) (1), (s32) (1));
}
}
