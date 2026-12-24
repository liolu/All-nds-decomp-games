#include "m2c.h"

void func_02026dd4();
void func_0207eb28();
void func_020079f4();
void func_02026518();
void func_02083c54();
s32 func_02083420();
void func_020271c8();
void func_02064c94();
void func_02007944();
void func_0208a3f4();
void func_0208a46c();
extern M2C_UNK data_020fd898;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;

s32 func_ov032_021fcfb4(void *arg0) {
    void **temp_r0;

    func_02026dd4(arg0 + 0xC);
    func_0207eb28(&data_020fd898, 8);
    func_020079f4(&data_020fda08);
    func_02026518(arg0 + 0xC, -1);
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_02083c54(&data_020fe578, 6, 1, 1, 1);
    func_02083420(&data_020fe578, 6, 1);
    func_020271c8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x464) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x460), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    func_0208a3f4(&data_02101b44, 1);
    func_0208a46c(&data_02101b44, 0, 1);
    return 1;
}
