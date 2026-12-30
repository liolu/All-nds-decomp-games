#include "m2c.h"

void func_0208c7ec();
void func_02004f48();
void func_020dbe48();
extern M2C_UNK func_0208c720;

void func_020890b8(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0xA4) > 0) {
        var_r5 = 0;
        do {
            func_0208c7ec(M2C_FIELD(arg0, s32 *, 0) + var_r5);
            func_02004f48(((struct {
                              u8 p[4];
                              s32 v[1];
                          } *) (arg0))
                              ->v[var_r4]);
            ((struct {
                u8 p[4];
                s32 v[1];
            } *) (arg0))
                ->v[var_r4] = 0;
            var_r4 += 1;
            var_r5 += 0x18;
        } while (var_r4 < (s32) M2C_FIELD(arg0, u16 *, 0xA4));
    }
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0), 0x18, 8, &func_0208c720);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
