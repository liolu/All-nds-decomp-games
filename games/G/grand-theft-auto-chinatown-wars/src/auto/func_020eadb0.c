/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ecfe4();
void func_01ff80c4();
s32 func_020f527c();
s32 func_020f5240();
s32 func_020f4cf4();
void func_020f49c8();
void func_020eadb0(s32 arg0) {
    unsigned int var_r2;
    s32 var_r4;
    void **temp_r0;
    int new_var;
    func_020ecfe4(arg0);
    temp_r0 = *(*((void ****) (((s8 *) arg0) + 0x3B8)));
    if (temp_r0 != ((void *) 0)) {
        var_r2 = 0;
    } else {
        var_r2 = -1;
    }
    if (var_r2 != (-1)) {
        (*((M2C_UNK(**)(void **, s32, s32))(0x24 + ((s8 *) (*temp_r0)))))(temp_r0, 0, 0);
        func_01ff80c4(arg0 + 0x3B8, 0);
    }
    func_01ff80c4(arg0 + 0x42C, 0);
    var_r4  = 0;
    new_var = 1;
    do {
        if ((((var_r4 < ((s32) (*((u8 *) (((s8 *) arg0) + 0x392))))) && (func_020f527c(arg0 + 0x380, var_r4) != 0)) &&
             (!((new_var << var_r4) & (((u32) ((*((u8 *) (((s8 *) arg0) + 0x391))) << 0x1C)) >> 0x1C)))) &&
            (func_020f5240(arg0 + 0x380, var_r4) != 0)) {
            func_020f4cf4(arg0, var_r4, new_var, new_var, 0, new_var, 1);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    func_020f49c8(arg0 + 0x380);
}
