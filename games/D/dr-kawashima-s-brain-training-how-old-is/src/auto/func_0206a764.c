/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0206a628();
void func_0206a764(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 temp_r1;
    var_r4 = 0;
    do {
        if (arg1 == (*((s32 *) ((((unsigned int) var_r4) << 5) + arg0)))) {
            if (((struct {
                    u8 p[0x18];
                    struct {
                        s32 v;
                        u8 q[28];
                    } e[1];
                } *) arg0)
                    ->e[var_r4]
                    .v != 0) {
                ((struct {
                    u8 p[0x18];
                    struct {
                        s32 v;
                        u8 q[28];
                    } e[1];
                } *) arg0)
                    ->e[var_r4]
                    .v = 0;
                func_0206a628(arg0);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x20);
}
