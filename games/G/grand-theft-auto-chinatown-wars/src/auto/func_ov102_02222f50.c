/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af7f4();            /* extern */
M2C_UNK func_ov102_0222115c(); /* extern */
extern M2C_UNK data_ov102_02228340;
extern M2C_UNK data_ov102_02228348;
extern M2C_UNK data_ov102_02228944;

void func_ov102_02222f50(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x46);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02228348));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov102_02228340));
    func_ov102_0222115c(&data_ov102_02228944, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
