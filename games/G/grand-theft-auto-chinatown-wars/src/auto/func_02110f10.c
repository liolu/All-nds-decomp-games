/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
void func_02110b64();
void func_02111970();
extern M2C_UNK data_0216d3b8;
extern M2C_UNK data_0216d41c;
extern M2C_UNK data_0216d448;
void func_02110f10(void *arg0) {
    unsigned int new_var;
    s32 var_r6;
    s32 var_r4;
    new_var = 4;
    if (arg0 == 0) {
        func_02143468((s32) (&data_0216d448), (s32) (&data_0216d41c), (s32) (&data_0216d3b8), 0x51);
    }
    if (arg0 != 0) {
        var_r6 = 0;
        if (((s32) (*((s32 *) (((s8 *) arg0) + 4)))) > 0) {
            var_r4 = 0;
            do {
                func_02110b64(*((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0)))) + var_r4)));
                var_r4 += 4;
                var_r6 += 1;
            } while (var_r6 < ((s32) (*((s32 *) (((s8 *) arg0) + new_var)))));
        }
        func_02111970(*((s32 *) (((s8 *) arg0) + 0)));
        func_02111970((s32) arg0);
    }
}
