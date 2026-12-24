/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_02019b4c();
s32 func_0202b024();
extern M2C_UNK data_02110b7c;
extern M2C_UNK data_02110c6c;
extern M2C_UNK data_02110d3c;
void func_02052234(void) {
    s8 *new_var2;
    s32 sp8;
    s32 sp4;
    s32 var_r10;
    int new_var;
    s32 var_r9;
    s32 temp_r8;
    func_02019b4c(&data_02110d3c);
    var_r10 = 0;
    var_r9  = 0;
    sp8     = 0;
    sp4     = -1;
    do {
        temp_r8                                                               = var_r10 + 1;
        *((M2C_UNK *) (new_var2 = ((s8 *) (&data_02110b7c)) + (temp_r8 * 4))) = func_0202b024(4, &data_02110c6c, 1, sp4, 8);
        var_r10                                                               = var_r10 + 1;
        var_r9 += 0x14;
        *((s16 *) (((s8 *) (*((M2C_UNK *) (((s8 *) (&data_02110b7c)) + (temp_r8 * 4))))) + 6))              = var_r9;
        *((s16 *) (((s8 *) (*((M2C_UNK *) new_var2))) + 8))                                                 = 0xA0;
        *((s16 *) (((s8 *) (*((M2C_UNK *) (((s8 *) (&data_02110b7c)) + (new_var = temp_r8 * 4))))) + 0x1A)) = (s16) sp8;
    } while (var_r10 < 3);
}
