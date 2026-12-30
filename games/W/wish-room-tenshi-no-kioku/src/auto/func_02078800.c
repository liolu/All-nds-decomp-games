#include "m2c.h"

void func_020791f8();
void func_02004f18();
void func_02079ad4();
void func_0208a3ac();
extern M2C_UNK data_02102044;

s32 func_02078800(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    func_020791f8(arg0, (s32) M2C_FIELD(arg0, s16 *, 0x18));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_02004f18(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_02079ad4(arg0);
    func_0208a3ac(&data_02102044, 1);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x608) > 0) {
        do {
            temp_r0_2 = ((struct {
                            u8 p[0x5B8];
                            s32 v[1];
                        } *) (arg0))
                            ->v[var_r4];
            if (temp_r0_2 != 0) {
                func_02004f18(temp_r0_2);
                ((struct {
                    u8 p[0x5B8];
                    s32 v[1];
                } *) (arg0))
                    ->v[var_r4] = 0;
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s16 *, 0x608));
    }
    return 1;
}
