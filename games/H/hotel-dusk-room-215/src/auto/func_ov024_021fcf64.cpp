#include "m2c.h"

class Task {
public:
    virtual ~Task();
};

extern "C" {
typedef struct {
    u8 pad[0xC];
    u8 ctx[0x2A4];
    Task *task;
    u8 pad_2B4[0x34];
    u8 cam[0x170];
    u8 unk_458[0xEE];
    u8 ownsTask;
} Obj;

void func_02026e68(void *, s32);
void func_02098600(void *, s32);
void func_02026518(void *, s32);
void func_02088f64(void *, s32, s32, s32);
void func_02007a14(void *, s32);
void func_020079f4(void *);
void func_0208dc80(void *, s32, s32);
void func_0208dd38(void *, s32, s32);
void func_0207eb28(void *, s32);
void func_0208b518(void *);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02083420(void *, s32, s16);
void func_ov024_02202420(void *);
void func_02064c94(void *);
void func_02007944(void *);
void func_0208a028(void *, s32);
void func_0208a3f4(void *, s32);
void func_ov024_02203338(void *, s32);
extern u8 data_0211018c[];
extern u8 data_020fda08[];
extern u8 data_02107740[];
extern u8 data_020fd898[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];

s32 func_ov024_021fcf64(Obj *self) {
    s32 i;

    func_02026e68(self->ctx, 0);
    func_02098600(data_0211018c, 0xB);
    func_02026518(self->ctx, -1);
    func_02088f64(self->cam, 0, 0, 0);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    func_0208dc80(data_02107740, 0x27, 0);
    func_0208dd38(data_02107740, 0x27, 0);
    func_0207eb28(data_020fd898, 8);
    func_0208b518(self->unk_458);
    for (i = 0; i < 0x10; i++) {
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    func_ov024_02202420(self);
    func_02083c54(data_020fe578, 6, 30, 1, 1);
    func_02083420(data_020fe578, 6, 30);
    func_02083c54(data_020fe578, 6, 31, 1, 1);
    func_02083420(data_020fe578, 6, 31);
    func_02083c54(data_020fe578, 6, 0, 1, 1);
    func_02083420(data_020fe578, 6, 0);
    func_02083c54(data_020fe578, 6, 1, 1, 1);
    func_02083420(data_020fe578, 6, 1);
    func_02083c54(data_020fe578, 6, 2, 1, 1);
    func_02083420(data_020fe578, 6, 2);
    func_0208b518(self->unk_458);
    func_02064c94(self);
    func_02007944(data_020fda08);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_0208a3f4(data_02101b44, 1);
    if (self->ownsTask) {
        delete self->task;
    }
    func_ov024_02203338(self, 6);
    return 1;
}
}
