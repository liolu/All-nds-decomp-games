#include "m2c.h"

void func_02007944(void *);
void func_020079f4(void *);
void func_02007a14(void *, s32);
void func_02026518(void *, s32);
void func_02026dd4(void *);
void func_02064c94(void *);
void func_0207eb28(void *, s32);
void func_02082758(void *, s32, s32);
void func_02083420(void *, s32, s16);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02088f64(void *, s32, s32, s32);
void func_0208a028(void *, s32);
void func_0208a3f4(void *, s32);
void func_0208b518(void *);
void func_0208dc80(void *, s32, s32);
void func_0208dd38(void *, s32, s32);
void func_02085a54(void *);
void func_020dbb5c(void *, s32, s32, void *);
void func_ov030_021fcba4();
extern M2C_UNK data_02107740;
extern M2C_UNK data_020fd898;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

s32 func_ov030_021fd3e4(u8 *arg0) {
    s32 i;

    func_02026dd4(arg0 + 0xC);
    func_02088f64(arg0 + 0x2DC, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02026518(arg0 + 0xC, -1);
    func_0208dc80(&data_02107740, 0x16, 0);
    func_0208dd38(&data_02107740, 0x16, 0);
    func_0207eb28(&data_020fd898, 8);
    func_02085a54(&data_020fe578);
    for (i = 0; i < 15; i++) {
        func_02083c54(&data_020fe578, 6, i, 1, 1);
        func_02083420(&data_020fe578, 6, i);
    }
    func_0208b518(arg0 + 0x778);
    func_020dbb5c(M2C_FIELD(arg0, void **, 0x798), 0x10, 8, func_ov030_021fcba4);
    M2C_FIELD(arg0, void **, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0)   = 0;
    func_020dbb5c(M2C_FIELD(arg0, void **, 0x7A4), 0x10, 8, func_ov030_021fcba4);
    M2C_FIELD(arg0, void **, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC)   = 0;
    func_02064c94(arg0);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_02082758(&data_0210bc08, 0, 0xC);
    func_02082758(&data_0210bc08, 1, 0xC);
    func_0208a3f4(&data_02101b44, 1);
    return 1;
}
