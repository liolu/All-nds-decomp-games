/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_022270d0;
extern M2C_UNK data_ov077_022270d8;

void func_ov077_02222ef4(void *arg0) {
    s32 sp10[2];
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x20) - 1;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
    if (temp_r1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_ov077_022270d8));
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x24) == 0) && (temp_r1 < 0x19)) {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 0, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x24) = 1U;
    }
    func_020aab5c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x20), 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_022270d0));
    func_020b61e8(&data_021ebfe2, 0x1C, sp10);
    func_02002a58(sp10);
}
