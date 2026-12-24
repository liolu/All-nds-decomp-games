/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202dd48();
void func_0202b148();
void func_0202b220();
void func_0202e5e0();
void func_0202b0f0();
void *func_020197fc();                              /* extern */
extern M2C_UNK data_0210efd4;
extern M2C_UNK func_020453e0;

void func_020466c0(void) {
    M2C_UNK *var_r5;
    s32 var_r4_2;
    s32 var_r6;
    void *temp_r5;

    temp_r5 = func_020197fc();
    func_0202dd48();
    if (M2C_FIELD(temp_r5, s16 *, 0x16) == 1) {
        func_0202b148(4);
        func_0202b220(0x2000);
        var_r6 = 0;
        do {
            if (var_r6 != 1) {
                func_0202e5e0(((M2C_UNK *) ((s8 *) &data_0210efd4 + var_r6 * 0x68)));
            }
            var_r6 += 1;
        } while (var_r6 < 4);
        M2C_FIELD(temp_r5, M2C_UNK **, 0x17C) = &func_020453e0;
        return;
    }
    func_0202b0f0();
    var_r5   = &data_0210efd4;
    var_r4_2 = 0;
    do {
        func_0202e5e0(var_r5);
        var_r4_2 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x68);
    } while (var_r4_2 < 4);
}
