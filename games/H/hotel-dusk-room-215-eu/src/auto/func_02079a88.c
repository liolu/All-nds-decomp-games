#include "m2c.h"

void func_0207a480();
void func_02004fc4();
void func_0207ad5c();
void func_0208b83c();
extern M2C_UNK data_02105024;

s32 func_02079a88(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    func_0207a480(arg0, (s32) M2C_FIELD(arg0, s16 *, 0x18));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_02004fc4(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0207ad5c(arg0);
    func_0208b83c(&data_02105024, 1);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x608) > 0) {
        do {
            temp_r0_2 = ((struct {
                            u8 p[0x5B8];
                            s32 v[1];
                        } *) (arg0))
                            ->v[var_r4];
            if (temp_r0_2 != 0) {
                func_02004fc4(temp_r0_2);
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
