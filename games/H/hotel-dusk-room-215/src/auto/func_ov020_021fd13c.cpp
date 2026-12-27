#include "m2c.h"

class Task {
public:
    virtual ~Task();
};

extern "C" {
typedef struct {
    u8 pad[0xC];
    u8 ctx[0x12DC];
    u8 unk_12E8[0x188];
    u8 unk_1470[0x220];
    void *unk_1690;
    s32 unk_1694;
    s32 unk_1698;
    s32 unk_169C;
    u8 unk_16A0[0x2EC];
    void *unk_198C;
    Task *task;
    u8 unk_1994;
} Obj;

void func_02026dd4(void *);
void func_ov020_021fcd04(void *);
void func_02007a14(void *, s32);
void func_020079f4(void *);
void func_01ff98f8(void *);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02083420(void *, s32, s16);
void func_020834ac(void *, s32);
void func_02085a54(void *);
void func_0208b518(void *);
void func_02004f30(void *);
void func_02026518(void *, s32);
void func_02064c94(void *);
void func_020817d0(void *, s32);
void func_020823b0(void *, s32);
void func_0208a028(void *, s32);
void func_0208a3f4(void *, s32);
void func_0208a46c(void *, s32, s32);
void func_0209b534(void *);
void func_020dbb5c(void *, s32, s32, void *);
void func_0208115c(void *, s32, s32);
void func_02025a38(void *);
void func_ov020_0220149c(void *, s32, s32);
void func_ov020_021fcbd8();
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_02101b44[];

s32 func_ov020_021fd13c(Obj *self) {
    s32 i;

    func_02026dd4(self->ctx);
    func_ov020_021fcd04(self);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    func_01ff98f8(self->unk_1470);
    for (i = 0; i < 0x15; i++) {
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    func_020834ac(data_020fe578, 6);
    func_02085a54(data_020fe578);
    func_0208b518(self->unk_12E8);
    func_02064c94(self);
    func_02026518(self->ctx, -1);
    func_020817d0(data_0210bc08, 1);
    func_020823b0(data_0210bc08, 1);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_0208a3f4(data_02101b44, 1);
    func_0208a46c(data_02101b44, 0, 1);
    func_0209b534(self->unk_16A0);
    func_020dbb5c(self->unk_1690, 0x10, 8, (void *) func_ov020_021fcbd8);
    self->unk_1690 = 0;
    self->unk_1694 = 0;
    self->unk_1698 = 0;
    func_0208115c(data_0210bc08, 0, 0);
    if (self->unk_1994) {
        delete self->task;
    }
    func_02025a38(self->ctx);
    func_ov020_0220149c(self, 0, 0);
    if (self->unk_198C != 0) {
        func_02004f30(self->unk_198C);
    }
    return 1;
}
}
