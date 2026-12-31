#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0202f7d8(...);
M2C_UNK func_020178a4(...);                    

s32 func_0202f838(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0202f7d8(arg0, arg1));
    if (temp_r0 != 0) {
        func_020178a4(arg0 + 4, temp_r0);
        if (temp_r0 != 0) {
            ((VC0 *) ((M2C_UNK *)temp_r0))->v();
        }
        M2C_FIELD(arg0, s32 *, 0x74) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x74) - 1));
        return (s32) (1);
    }
    return (s32) (0);
}
}
