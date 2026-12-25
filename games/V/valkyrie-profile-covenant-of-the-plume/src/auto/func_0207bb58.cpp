/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class Member {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(void *p);
    virtual void v6();
};

extern "C" {
void func_020524cc(s32, s32);
void func_0207b5cc(void *);
void func_0204f954(void *);
void func_0204f970(void *, s32);
extern s32 data_020b8b98;

void func_0207bb58(void *arg0) {
    void *temp_r6;
    void *temp_r7;
    s32 var_r8;
    s32 var_r9;
    s32 var_r6;
    void *var_r7;

    func_020524cc(data_020b8b98, 6);
    temp_r6 = (u8 *) arg0 + 0xA0;
loop_1:
    temp_r7 = *(void **) ((u8 *) temp_r6 + 8);
    if (temp_r7 != temp_r6) {
        ((Member *) ((u8 *) arg0 + 0x9C))->v5(temp_r7);
        var_r8 = 0;
        var_r9 = (s32) temp_r7 + 0xC;
        do {
            func_0207b5cc((void *) var_r9);
            var_r8 += 1;
            var_r9 += 0xC;
        } while (var_r8 <= 7);
        if (temp_r7 != 0) {
            ((Member *) temp_r7)->v1();
        }
        goto loop_1;
    }
    var_r6 = 0;
    var_r7 = (u8 *) arg0 + 0x1C;
    do {
        func_0207b5cc(var_r7);
        ((s32 *) ((u8 *) arg0 + 0x7C))[var_r6] = 0;
        var_r6 += 1;
        var_r7 = (u8 *) var_r7 + 0xC;
    } while (var_r6 <= 7);
    func_0204f954(arg0);
    func_0204f970(arg0, 0);
}
}
