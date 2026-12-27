#include "m2c.h"

class Task {
public:
    virtual ~Task();
};

extern "C" {
typedef struct {
    u8 pad[0xC];
    u8 ctx[0x2AC];
    Task *task;
    u8 pad_2BC[0x218];
    u8 unk_4D4[0x20];
    void *unk_4F4;
    u8 unk_4F8[0x168];
    u8 unk_660[0x110];
    u8 unk_770[0x110];
} Obj;

void func_02026dd4(void *);
void func_ov021_021fcc4c(void *);
void func_02088f64(void *, s32, s32, s32);
void func_02007a14(void *, s32);
void func_020079f4(void *);
void func_01ff98f8(void *);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02083420(void *, s32, s16);
void func_0208b518(void *);
void func_02004f30(void *);
void func_02026518(void *, s32);
void func_02064c94(void *);
void func_020817d0(void *, s32);
void func_020823b0(void *, s32);
void func_02007944(void *);
void func_0208a028(void *, s32);
void func_0208a3f4(void *, s32);
void func_02025a38(void *);
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_ov021_021ffde0;
extern u8 data_0210bc08[];
extern u8 data_02101b44[];

s32 func_ov021_021fd204(Obj *self) {
    s32 i;

    func_02026dd4(self->ctx);
    func_ov021_021fcc4c(self);
    func_02088f64(self->unk_4F8, 0, 0, 0);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    func_01ff98f8(self->unk_660);
    func_01ff98f8(self->unk_770);
    for (i = 0; i < 0xE; i++) {
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    func_0208b518(self->unk_4D4);
    func_02004f30(self->unk_4F4);
    func_02026518(self->ctx, -1);
    if (data_ov021_021ffde0) {
        delete self->task;
    }
    func_02064c94(self);
    func_020817d0(data_0210bc08, 1);
    func_020823b0(data_0210bc08, 1);
    func_02007944(data_020fda08);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_0208a3f4(data_02101b44, 1);
    func_02025a38(self->ctx);
    return 1;
}
}
