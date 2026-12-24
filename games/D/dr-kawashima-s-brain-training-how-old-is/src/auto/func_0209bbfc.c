/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a5648();
void func_0209bbfc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    func_020a5648(arg0, 0, 0x54, arg3);
    M2C_FIELD(arg0, s32 *, 4)   = 0xC;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    var_r2                      = 0;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg0, s32 *, 4);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        return;
    }
    do {
        ((struct {
            u8 p[0x10];
            s32 v[1];
        } *) (arg0))
            ->v[var_r2] = 1;
        var_r2 += 1;
    } while (var_r2 < (s32) M2C_FIELD(arg0, s32 *, 0xC));
}
