#include "m2c.h"

void func_02010a60();
s32 func_0207f678();
void func_0207d594();
extern M2C_UNK data_020ee954;
extern M2C_UNK data_021157a4;
extern M2C_UNK data_021157b3;

void func_0206fea8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[32];
    s32 temp_r4;

    temp_r4 = arg1 * 0x48;
    func_02010a60(sp10, &data_020ee954, arg0, arg3);
    func_0207f678(sp10, 0, temp_r4, 0, 2, 2);
    func_0207d594((s32) ((M2C_UNK *) ((s8 *) &data_021157a4 + (arg1 << 6))), 4, 3, 0, (s32) (s16) (0x98 - (arg1 << 5)),
                  (s32) (s16) ((arg1 * 8) + 0x50), 0, temp_r4);
    *((u8 *) ((s8 *) &data_021157b3 + (arg1 << 6))) = 0x90;
}
