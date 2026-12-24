/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02096520();
void func_02092918();
u32 func_0209286c(void *arg0, void *arg1) {
    void *temp_r9;
    void *temp_r8;
    u32 var_r7;
    u32 var_r6;
    s32 var_r5;
    void *temp_r2;
    s32 temp_r1_2;
    s8 *new_var;
    u16 temp_r1;
    s32 temp_r0;
    temp_r9 = arg0 + (*((s32 *) (((s8 *) arg0) + 8)));
    var_r6  = 1;
    var_r7  = 0;
    temp_r8 = temp_r9 + (*((u16 *) (((s8 *) temp_r9) + 2)));
    if (var_r7 < ((u32) (*((u8 *) (((s8 *) temp_r8) + 1))))) {
        var_r5 = 0;
        do {
            temp_r2 = temp_r8 + (*((u16 *) (((s8 *) temp_r8) + 6)));
            temp_r0 = func_02096520(arg1 + (*((u16 *) (((s8 *) arg1) + 0x34))),
                                    (temp_r2 + (*((u16 *) (((s8 *) temp_r2) + 2)))) + var_r5);
            if (temp_r0 != 0) {
                temp_r1   = *((u16 *) (((s8 *) temp_r8) + 6));
                new_var   = ((s8 *) temp_r8) + temp_r1;
                temp_r1_2 = ((*((u16 *) new_var)) * var_r7) + ((s32) ((temp_r8 + temp_r1) + 4));
                if (!((*((u8 *) (((s8 *) temp_r1_2) + 3))) & 1)) {
                    func_02092918(temp_r9, temp_r1_2, arg1, temp_r0);
                }
            } else {
                var_r6 = 0;
            }
            var_r7 += 1;
            var_r5 += 0x10;
        } while (var_r7 < ((u32) (*((u8 *) (((s8 *) temp_r8) + 1)))));
    }
    return var_r6;
}
