/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_020b8d74();
M2C_UNK func_020bde44();
M2C_UNK func_020bf128();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov050_0222b790;
void func_ov050_022281dc(void *arg0) {
    s32 sp0[2];
    s32 var_r2;
    s8 *temp_r0;
    void *new_var;
    func_020bde44(&data_021ebfe9, 0, 0);
    var_r2                            = 0;
    *((s8 *) (((s8 *) arg0) + 0x20))  = 0;
    *((s32 *) (((s8 *) arg0) + 0x1C)) = 0;
    do {
        temp_r0 = (arg0 + var_r2) + 0x21;
        var_r2 += (long long) 1;
        *temp_r0 = 0;
    } while (var_r2 < 0x50);
    func_020b8d74(arg0 + 0xBC, 0x12);
    new_var = arg0;
    func_020b8d74(0xC4 + arg0, 0xD);
    func_020b8d74(new_var + 0xCC, 0);
    func_020b8d74(arg0 + 0xD4, 0xE);
    func_020b8d74(arg0 + 0xDC, 0xD);
    func_020b8d74(arg0 + 0xE4, 0xD);
    func_020b8d74(arg0 + 0xEC, 0);
    func_020b8d74(arg0 + 0xF4, 0xE);
    func_020b8d74(arg0 + 0xFC, 0);
    func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov050_0222b790)));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
