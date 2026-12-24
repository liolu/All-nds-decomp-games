#include "m2c.h"

void func_02026dd4();
void func_02064c94();
void func_02083c54();
s32 func_02083420();
void func_02026518();
void func_020271c8();
extern M2C_UNK data_020fe578;

s32 func_ov015_021fce70(s32 arg0) {
    void **temp_r0;

    func_02026dd4(arg0 + 0xC);
    func_02064c94(arg0);
    func_02083c54(&data_020fe578, 6, 0xA, 1, 1);
    func_02083420(&data_020fe578, 6, 0xA);
    func_02083c54(&data_020fe578, 6, 0xB, 1, 1);
    func_02083420(&data_020fe578, 6, 0xB);
    func_02026518(arg0 + 0xC, -1);
    func_020271c8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x43C) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x438), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
