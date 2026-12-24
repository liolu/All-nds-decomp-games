#include "m2c.h"

void func_02026dd4();
s32 func_02026e90();
s32 func_ov010_021fdc64();
void func_ov010_021fcd70();
s32 func_02088f64();
void func_02007a14();
void func_020079f4();
void func_02083c54();
s32 func_02083420();
void func_02026518();
void func_ov010_021fd398();
void func_ov010_021fd4c0();
void func_0208b518();
void func_020dbb5c();
void func_02064c94();
void func_02007944();
void func_0208a028();
void func_02082758();
void func_0208a3f4();
void func_020271c8();
void func_0200b0ac();
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211148c;
extern M2C_UNK func_ov010_021fcbb8;

s32 func_ov010_021fcfb0(s32 arg0) {
    s16 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    u16 var_r2;

    func_02026dd4(arg0 + 0xC);
    if (func_02026e90(arg0 + 0xC) == 0) {
        var_r2 = 0x3E7;
    } else {
        temp_r6 = func_ov010_021fdc64(arg0, 2);
        temp_r5 = func_ov010_021fdc64(arg0, 0);
        var_r2  = temp_r6 + ((temp_r5 * 0x64) + (func_ov010_021fdc64(arg0, 1) * 0xA));
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(&data_0211148c, s16 *, 0xD6) = (s16) (0x3E7 - var_r2);
            break;
        case 1:
            M2C_FIELD(&data_0211148c, s16 *, 0xDE) = (s16) (0x3E7 - var_r2);
            break;
    }
    func_ov010_021fcd70(arg0);
    func_02088f64(arg0 + 0x690, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 1, 0, 1, 1);
    func_02083420(&data_020fe578, 1, 0);
    func_02083c54(&data_020fe578, 1, 1, 1, 1);
    func_02083420(&data_020fe578, 1, 1);
    func_02083c54(&data_020fe578, 1, 2, 1, 1);
    func_02083420(&data_020fe578, 1, 2);
    func_02026518(arg0 + 0xC, -1);
    func_ov010_021fd398(arg0);
    func_ov010_021fd4c0(arg0);
    func_0208b518(arg0 + 0x644);
    func_0208b518(arg0 + 0x664);
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x7F8), 0x10, 8, &func_ov010_021fcbb8);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x804), 0x10, 8, &func_ov010_021fcbb8);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_02082758(&data_0210bc08, 0, 0xC);
    func_02082758(&data_0210bc08, 1, 0xC);
    func_0208a3f4(&data_02101b44, 1);
    func_020271c8(arg0 + 0xC);
    func_0200b0ac(&data_020fd82c);
    return 1;
}
