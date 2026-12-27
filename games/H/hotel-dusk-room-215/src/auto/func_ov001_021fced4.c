#include "m2c.h"

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0xC524];
    u8 unk_C530[4];
} Scene;

void func_02006528();
void func_020079f4();
void func_02007a14();
void func_02026518();
void func_02026dd4();
void func_020271c8();
void func_02064c94();
void func_020817d0();
void func_020823b0();
void func_02083420();
void func_02083c54();
void func_02088f64();
void func_0208a028();
void func_0208a3f4();
void func_ov001_021fcc28();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

s32 func_ov001_021fced4(Scene *self) {
    func_02026dd4(self->unk_C);
    func_ov001_021fcc28(self);
    func_02088f64(self->unk_C530, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_02083c54(&data_020fe578, 6, 1, 1, 1);
    func_02083420(&data_020fe578, 6, 1);
    func_02026518(self->unk_C, -1);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_02006528(&data_020fda08, 0);
    func_02064c94(self);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    func_020271c8(self->unk_C);
    return 1;
}
