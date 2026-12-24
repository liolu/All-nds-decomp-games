/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_020ad9fc();
M2C_UNK func_020b61e8();
M2C_UNK func_ov010_02223304();
M2C_UNK func_ov010_02223590();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_02224308;
void func_ov010_0222351c(void *arg0) {
    s32 sp0[2];
    s32 *temp_r0;
    s32 var_r2;
    void *var_r3;
    *((s8 *) (((s8 *) arg0) + 0x94))  = 1;
    *((s8 *) (((s8 *) arg0) + 0xD4))  = 0;
    *((s32 *) (((s8 *) arg0) + 0xB4)) = 0;
    *((s8 *) (0x1C4 + ((s8 *) arg0))) = 0;
    func_020ad9fc(&data_021ec67c, 0x19);
    var_r2 = 0;
    var_r3 = arg0;
    do {
        temp_r0 = var_r3 + 0xC8;
        var_r2 += 1;
        *temp_r0 = 0x63;
        var_r3 += 4;
    } while (var_r2 < 2);
    func_ov010_02223590(arg0);
    func_ov010_02223304(arg0);
    func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov010_02224308)));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
