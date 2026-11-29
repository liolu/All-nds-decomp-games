#include "m2c.h"

M2C_UNK func_0200ee40(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_ov121_020ea52c();                      /* extern */
extern M2C_UNK data_ov121_020f5b60[];
extern M2C_UNK data_ov121_020f6d40[];

void func_ov121_020ea4d4(void) {
    s32 i;

    func_ov121_020ea52c();
    func_0200ee40(0, -1, data_ov121_020f5b60[1]);
    for (i = 0; i < 0xB; i++) {
        func_0200ee40(0, -1, data_ov121_020f6d40[0x294 + i]);
    }
}
