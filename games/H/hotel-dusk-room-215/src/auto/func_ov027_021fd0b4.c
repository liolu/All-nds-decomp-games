#include "m2c.h"

void func_02026dd4();
s32 func_02088f64();
void func_02007a14();
void func_020079f4();
void func_02083c54();
s32 func_02083420();
void func_ov027_022000d0();
void func_02026518();
void func_0207eb28();
void func_02064c94();
void func_02007944();
void func_0208a028();
void func_0208a3f4();
void func_02004f30();
void func_020271c8();
extern M2C_UNK data_020fd898;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;

s32 func_ov027_021fd0b4(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    func_02026dd4(arg0 + 0xC);
    func_02088f64(arg0 + 0x2E0, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 6, 1, 1, 1);
    func_02083420(&data_020fe578, 6, 1);
    func_02083c54(&data_020fe578, 6, 4, 1, 1);
    func_02083420(&data_020fe578, 6, 4);
    func_02083c54(&data_020fe578, 6, 5, 1, 1);
    func_02083420(&data_020fe578, 6, 5);
    func_02083c54(&data_020fe578, 6, 6, 1, 1);
    func_02083420(&data_020fe578, 6, 6);
    func_ov027_022000d0(arg0);
    func_02026518(arg0 + 0xC, -1);
    func_0207eb28(&data_020fd898, 8);
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    var_r4 = 0;
    do {
        func_02004f30(((struct {
                          u8 p[0x694];
                          s32 v[1];
                      } *) (arg0))
                          ->v[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_020271c8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0xCA8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0xCA4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
