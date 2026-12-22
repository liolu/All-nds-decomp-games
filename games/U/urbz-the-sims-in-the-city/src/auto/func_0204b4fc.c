/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206d8d8();                  /* extern */
M2C_UNK func_0206d9c8();                     /* extern */
M2C_UNK func_0206d9f4();                            /* extern */
extern M2C_UNK data_020c82bc;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;

void func_0204b4fc(void) {
    u8 var_r5;

    func_0206d9f4();
    if ((u32) * ((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) >= 0x50U) {
        return;
    }
    func_0206d9c8(0);
    func_0206d9c8(1);
    func_0206d9c8(2);
    func_0206d9c8(3);
    func_0206d9c8(4);
    func_0206d9c8(5);
    func_0206d9c8(6);
    func_0206d9c8(7);
    func_0206d9c8(8);
    var_r5 = 2;
    do {
        func_0206d8d8(var_r5, (M2C_UNK *) ((s8 *) &data_020c82bc + (var_r5 * 4)));
        var_r5 += 1;
    } while ((u32) var_r5 < 9U);
}
