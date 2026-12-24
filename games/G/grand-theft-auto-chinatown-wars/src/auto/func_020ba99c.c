/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aae8c();
s32 func_020aaeec();
extern M2C_UNK data_021ebfe3;
void func_020ba99c(void *arg0) {
    s32 sp4;
    M2C_UNK sp0;
    s32 temp_r1;
    s32 *new_var;
    s32 var_r6;
    void *var_r5;
    var_r6 = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x34)))) > 0) {
        var_r5 = arg0;
        do {
            new_var = (s32 *) (((s8 *) var_r5) + 0x18);
            func_020aae8c(&data_021ebfe3, *((s32 *) (((s8 *) var_r5) + 0)), &sp4, &sp0);
            temp_r1 = *new_var;
            if (temp_r1 > 0) {
                *((s32 *) (((s8 *) var_r5) + 0x18)) = (s32) (temp_r1 - sp4);
                *((s32 *) (((s8 *) arg0) + 0x30)) +=
                    func_020aaeec(&data_021ebfe3, *((s32 *) (((s8 *) var_r5) + 0))) * (*((s32 *) (((s8 *) var_r5) + 0x18)));
            }
            var_r5 += 4;
            var_r6 += 1;
        } while (var_r6 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x34)))));
    }
}
