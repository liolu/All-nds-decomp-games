/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0206ef6c();
void func_0207f360(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;
    void *temp_r1;

    if (arg1 < 0) {
        var_r6 = 0;
        do {
            temp_r1 = arg0 + (var_r6 * 4);
            temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x2114);
            if (temp_r0 != -1) {
                func_0206ef6c(temp_r0, temp_r1 + 0x114);
                M2C_FIELD(temp_r1, s32 *, 0x2114) = -1;
            }
            var_r6 += 1;
        } while (var_r6 < 3);
        return;
    }
    temp_r0_2 = ((struct { u8 p[0x2114]; s32 v[1]; } *) (arg0))->v[arg1];
    if (temp_r0_2 == -1) {
        return;
    }
    func_0206ef6c(temp_r0_2, -1);
    ((struct { u8 p[0x2114]; s32 v[1]; } *) (arg0))->v[arg1] = -1;
}
