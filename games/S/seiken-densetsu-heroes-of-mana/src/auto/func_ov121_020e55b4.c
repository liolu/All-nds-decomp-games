#include "m2c.h"

M2C_UNK OS_FreeToHeap(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_ov121_020e560c();                      /* extern */
extern M2C_UNK data_ov121_020f0980[];
extern M2C_UNK data_ov121_020f1b60[];

void func_ov121_020e55b4(void) {
    s32 i;

    func_ov121_020e560c();
    OS_FreeToHeap(0, -1, data_ov121_020f0980[1]);
    for (i = 0; i < 0xa; i++) {
        OS_FreeToHeap(0, -1, data_ov121_020f1b60[0x294 + i]);
    }
}
