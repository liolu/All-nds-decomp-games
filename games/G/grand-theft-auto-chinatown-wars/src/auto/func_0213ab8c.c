/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213672c();
void func_02137de4();
extern M2C_UNK data_021fb50c;
extern s32 data_021fb528;
void func_0213ab8c(void) {
    s32 var_r0;
    s32 *new_var;
    var_r0  = *((s32 *) (((s8 *) (&data_021fb50c)) + 0x1C));
    new_var = &data_021fb528;
    if (var_r0) {
        do {
            if (0x80 == func_0213672c(var_r0)) {
                func_02137de4();
            }
            var_r0 = *new_var;
        } while (var_r0);
    }
}
