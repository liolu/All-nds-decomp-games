/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202dd48();
void func_0202b0f0();
void func_0202c59c();
void func_0202e5e0();
void *func_020197fc();                              /* extern */
extern M2C_UNK data_020d37a4;
extern M2C_UNK data_020d380c;

void func_0201dfd0(void) {
    M2C_UNK (*temp_r0_2)();
    s32 var_r5;
    void *temp_r0;

    temp_r0   = func_020197fc();
    temp_r0_2 = M2C_FIELD(temp_r0, M2C_UNK(**)(), 0x17C);
    if (temp_r0_2 != 0) {
        temp_r0_2();
        M2C_FIELD(temp_r0, M2C_UNK(**)(), 0x17C) = NULL;
    }
    func_0202dd48();
    func_0202b0f0();
    func_0202c59c();
    var_r5 = 0;
    do {
        func_0202e5e0(((M2C_UNK *) ((s8 *) &data_020d380c + var_r5 * 0x68)));
        var_r5 += 1;
    } while (var_r5 < 7);
    func_0202e5e0(&data_020d37a4);
}
