/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
extern "C" {
s32 func_ov080_02223150(...);
void func_020abf34(...);
void func_020a7004(...);
void func_020a6ff0(...);
void func_020a72ac(...);
void func_02016c80(...);
void func_ov080_02223560(s32 arg0) {
    s32 sp18;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    sp18 = (s32) (arg0);
    ((VC3 *) (((s8 *) arg0 + 0x44)))->v();
    ((VC2 *) (((s8 *) arg0 + 0x58)))->v();
    var_r5 = (s32) (0);
    temp_r4 = (s32) (sp18 + 0x24);
    do {
        func_020abf34(func_ov080_02223150(temp_r4, var_r5), 1);
        func_020a7004(func_ov080_02223150(temp_r4, var_r5), 0, 0, 0,  1,  0,  1,  0,  0,  0);
        func_020a6ff0(func_ov080_02223150(temp_r4, var_r5));
        {
            s32 *obj = (s32 *) func_ov080_02223150(temp_r4, var_r5);
            ((VC1 *) (obj))->v();
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020a72ac(sp18 + 0x1C, 0);
    ((VC0 *) (((s8 *) sp18 + 0x68)))->v();
    temp_r0 = (s32) (sp18 + 0x60);
    sp18 = (s32) (temp_r0);
    func_02016c80(temp_r0);
}
}
