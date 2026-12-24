/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov085_022259b4(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229d50;
extern M2C_UNK data_ov085_02229d58;
extern M2C_UNK data_ov085_02229d60;
extern M2C_UNK data_ov085_02229d68;
extern M2C_UNK data_ov085_0222a698;

void func_ov085_0222590c(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov085_02229d68));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov085_02229d60));
    func_ov085_022259b4(&data_ov085_0222a698, sp20, sp18, 0, 1, 0xF);
    func_02002a58(sp18);
    func_02002a58(sp20);
    if (M2C_FIELD(arg0, u8 *, 0x79) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229d58));
        func_020b61e8(&data_021ebfe2, 1, sp10);
        func_02002a58(sp10);
    }
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_02229d50));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
    }
}
