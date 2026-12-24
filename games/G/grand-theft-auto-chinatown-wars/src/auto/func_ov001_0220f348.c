/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210c8fc();
M2C_UNK func_0210cc34();
M2C_UNK func_02136a60();
M2C_UNK func_02136d30();
M2C_UNK func_ov001_02206f24();
void *func_ov001_022109ac();
M2C_UNK func_ov001_022164d8();
extern M2C_UNK data_ov001_022196a0;
extern M2C_UNK func_ov001_0220f4e0;
void func_ov001_0220f348(void) {
    s32 sp4[3];
    void *new_var;
    s32 sp0[1];
    int var_r1;
    void *temp_r4;
    temp_r4 = func_ov001_022109ac();
    func_02136d30(&data_ov001_022196a0, sp4, 0xC);
    func_ov001_02206f24(0, sp0);
    if ((*((s32 *) sp0)) == 2) {
        var_r1 = 4;
    } else {
        var_r1 = (*((u8 *) (((s8 *) temp_r4) + 0xF4))) + 1;
    }
    *((s8 *) (((s8 *) sp0) + 0xE)) = var_r1;
    if (func_0210c8fc(sp4) == 0) {
        func_02136a60();
    }
    if ((*((s32 *) sp0)) == 0) {
        func_0210cc34(*((u8 *) (((s8 *) temp_r4) + 0xF4)), new_var = temp_r4);
    }
    func_ov001_022164d8(0, &func_ov001_0220f4e0, 0, 0x78);
}
