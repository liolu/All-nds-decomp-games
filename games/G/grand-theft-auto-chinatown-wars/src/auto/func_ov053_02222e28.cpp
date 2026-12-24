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
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6c54(...);                  
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020af454(...);                      
M2C_UNK func_020af480(...);       
M2C_UNK func_020b7e04(...);      
M2C_UNK func_ov053_02222a10(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov053_022261c0;
extern M2C_UNK data_ov053_022267a0;

void func_ov053_02222e28(s8 *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;

    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        var_r6 = (s32) (0);
        var_r4 = (s32) (1);
        if (func_020a6c54(sp10, arg0 + 0x5C) == 0) {
            func_020abcc4(sp8, arg0 + 0x54);
            var_r6 = (s32) (1);
            if (func_020a74d8(sp8) != 0) {
                var_r4 = (s32) (0);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp8);
        }
        func_02016c74(sp10);
        if (var_r4 != 0) {
            func_020af454(arg0);
            func_ov053_02222a10(arg0);
            func_020a3818(sp18, &data_ov053_022261c0);
            func_020b7e04(arg0 + 0x5C, sp18, 0);
            func_020abcc4(sp0, arg0 + 0x54);
            temp_r4 = (s32) (func_020a74d8(sp0));
            func_02016c74(sp0);
            if (temp_r4 != 0) {
                func_020ad0d0(arg0 + 0x54, 1, 0, 1);
            }
            M2C_FIELD(arg0, s8 *, 0x2A) = (s8) (1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov053_022267a0));
            return;
        }
        ((VC0 *) (arg0))->v();
    }
}
}
