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
extern "C" {
M2C_UNK func_020a6a8c(...);                  
M2C_UNK func_020a6c10(...);                   
M2C_UNK func_020ad670(...);       
M2C_UNK func_020ad690(...);           
s8 *func_020d1070(...); 
extern M2C_UNK data_02162514;
extern M2C_UNK data_021ece40;
extern s32 data_027e06f8;

void func_020bd448(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp8[2];
    s8 *temp_r0;

    temp_r0 = (s8 *) (func_020d1070(&data_021ece40, arg2, data_027e06f8 + 0x30, arg4, arg5, arg6));
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x73) = (s8) (1);
        func_020ad690(sp8, temp_r0);
        ((VC0 *) (temp_r0))->v((s32) (arg3));
        func_020ad670(arg0, sp8);
        func_020a6c10(sp8);
        return;
    }
    func_020a6a8c(arg0);
    *arg0 = &data_02162514;
}
}
