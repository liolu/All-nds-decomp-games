/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
extern "C" {
void func_0204f954(...);
s32 func_0205e29c(...);
void func_0206b718(s8 *arg0, s8 *arg1) {
    s32 temp_r0;
    s8 *temp_r6;

    temp_r6 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xF0));
    if (temp_r6 != 0) {
        temp_r0                          = (s32) (M2C_FIELD(temp_r6, s32 *, 0x108) - 1);
        M2C_FIELD(temp_r6, s32 *, 0x108) = (s32) (temp_r0);
        if (temp_r0 <= 0) {
            func_0204f954(temp_r6);
            ((VC0 *) (temp_r6))->v((s32) (0));
        }
        M2C_FIELD(arg0, s8 **, 0xF0) = (s8 *) (NULL);
    }
    M2C_FIELD(arg0, s8 **, 0xF0)  = (s8 *) (arg1);
    M2C_FIELD(arg1, s32 *, 0x108) = (s32) ((s32) (M2C_FIELD(arg1, s32 *, 0x108) + 1));
    func_0205e29c((s32) M2C_FIELD(arg0, s8 **, 0xF0), arg0);
}
}
