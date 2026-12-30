#include "m2c.h"

void func_02079e58();
void func_02004f08();
void func_0207a734();
void func_0208ad44();
extern M2C_UNK data_02101f88;

s32 func_02079460(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    func_02079e58(arg0, (s32) M2C_FIELD(arg0, s16 *, 0x18));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_02004f08(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0207a734(arg0);
    func_0208ad44(&data_02101f88, 1);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x608) > 0) {
        do {
            temp_r0_2 = ((struct {
                            u8 p[0x5B8];
                            s32 v[1];
                        } *) (arg0))
                            ->v[var_r4];
            if (temp_r0_2 != 0) {
                func_02004f08(temp_r0_2);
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
