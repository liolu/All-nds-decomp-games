#include "m2c.h"

void func_0208c720();
void func_02004f60();
void func_020dbb5c();
extern M2C_UNK func_0208c654;

void func_02088c68(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0xA4) > 0) {
        var_r5 = 0;
        do {
            func_0208c720(M2C_FIELD(arg0, s32 *, 0) + var_r5);
            func_02004f60(((struct {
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
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0), 0x18, 8, &func_0208c654);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
