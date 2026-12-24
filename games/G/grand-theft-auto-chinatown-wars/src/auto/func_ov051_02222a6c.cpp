/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a72ac(...);                 
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac070(...);              
M2C_UNK func_020adb04(...);              
extern M2C_UNK data_021ec67c;

void func_ov051_02222a6c(s8 *arg0) {
    s32 temp_r2;

    func_020adb04(&data_021ec67c, 0);
    func_020ac070(&data_021ec67c, 2);
    temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x50));
    if (temp_r2 > 0) {
        func_020abffc(&data_021ec67c, 5, temp_r2, 0);
    }
    ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    func_020a72ac(arg0 + 0x3C, 0);
    func_020a72ac(arg0 + 0x60, 0);
    ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
}
}
