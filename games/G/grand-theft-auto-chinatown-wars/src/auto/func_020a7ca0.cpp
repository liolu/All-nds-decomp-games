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
    virtual void v(s32);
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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void v(s32);
};
extern "C" {
s8 **func_02044dc0(...);          
M2C_UNK func_020a6a8c(...);                  
M2C_UNK func_020a6c10(...);                   
M2C_UNK func_020aac2c(...);       
M2C_UNK func_020aac60(...);          
s8 **func_020dccb8(...); 
extern M2C_UNK data_0216252c;
extern M2C_UNK data_021e0dec;
extern s32 data_027e06f8;

void func_020a7ca0(M2C_UNK **arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 sp18[2];
    s32 sp10[2];
    s8 **temp_r0;
    s8 **var_r4;

    temp_r0 = (s8 **) (func_02044dc0(&data_021e0dec, 2, 0xA4));
    var_r4 = (s8 **) (temp_r0);
    if (var_r4 != NULL) {
        M2C_FIELD(sp10, s16 *, 0) = (s16) ((s16) M2C_FIELD(arg3, s32 *, 0));
        M2C_FIELD(sp10, s16 *, 2) = (s16) ((s16) M2C_FIELD(arg3, s32 *, 4));
        M2C_FIELD(sp10, s16 *, 4) = (s16) ((s16) M2C_FIELD(arg3, s32 *, 8));
        var_r4 = (s8 **) (func_020dccb8(temp_r0, 0, data_027e06f8 + 0x30, sp10, -1, 0x60, 1, -1U >> 0x11));
    }
    if (var_r4 == NULL) {
        func_020a6a8c(arg0);
        *arg0 = &data_0216252c;
        return;
    }
    func_020aac60(sp18, var_r4);
    ((VC1 *) (var_r4))->v((s32) (0));
    ((VC0 *) (var_r4))->v((s32) (arg2));
    func_020aac2c(arg0, sp18);
    func_020a6c10(sp18);
}
}
