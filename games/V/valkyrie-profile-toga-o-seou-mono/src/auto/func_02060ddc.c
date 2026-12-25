/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204cb8c();
void func_02060710();
void func_02060670();
void func_02060ddc(s32 arg0) {
    void *temp_r0;
    void **temp_r1;
    void *temp_r5;
    s32 var_r6;
    void *var_r7;
    void **var_r8;

    var_r7  = arg0 + 4;
    var_r6  = 0;
    var_r8  = M2C_FIELD(arg0, void ***, 0xE8);
    temp_r5 = var_r7;
loop_1:
    var_r7 = M2C_FIELD(var_r7, void **, 8);
    if (var_r7 != temp_r5) {
        if ((func_0204cb8c(var_r7, 0xF00A) != 0) && !(M2C_FIELD(var_r7, u16 *, 0x1C) & 0x41)) {
            temp_r0 = M2C_FIELD(var_r7, void **, 0x20);
            if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, u8 *, 0x24) == 0)) {
                *var_r8                       = var_r7;
                var_r8                        = (void **) ((s8 *) var_r8 + 4);
                M2C_FIELD(var_r7, s8 *, 0x1E) = 0;
                var_r6 += 1;
            }
        }
        goto loop_1;
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = var_r6;
    temp_r1                      = M2C_FIELD(arg0, void ***, 0xE8);
    func_02060710(arg0, temp_r1, M2C_FIELD(arg0, s32 *, 0xEC), temp_r1, arg0 + 0xEC);
    func_02060670(arg0);
}
