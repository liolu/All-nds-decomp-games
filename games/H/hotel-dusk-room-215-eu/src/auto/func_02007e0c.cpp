#include "m2c.h"

extern "C" {
class Task {
public:
    virtual void unk_00();
    virtual void unk_04();
    virtual void run();
};

typedef struct {
    u8 unk_00[0x35];
    u8 ready;
    u8 unk_36[6];
    s32 frame;
    u8 unk_40[0x20];
    Task *task;
    s32 counter;
    u8 unk_68[0xC];
    s32 kind;
    s32 nextKind;
    s32 count;
    s32 nextCount;
} Display;

s32 func_020068d4(Display *self);
s32 func_02006ab4(Display *self);
s32 func_02007444(Display *self);
s32 func_020076dc(Display *self);
s32 func_020077e0(Display *self);
s32 func_02007984(Display *self);
void func_02082084(void *);
void func_0208fb6c(void *);
s32 func_02098d00(void *);
void func_020c51fc(s32);
extern Display data_02100ee8;
extern u8 data_02107b98[];
extern u8 data_0210ac48[];
extern u8 data_0210f110[];
extern u8 data_027e0000[];

void func_02007e0c(void) {
    if (data_02100ee8.task != 0) {
        data_02100ee8.task->run();
    }
    data_02100ee8.task = 0;
    if (func_02007984(&data_02100ee8) != 0) {
        func_020c51fc(0x320);
        if (data_02100ee8.ready != 0 && (*(volatile u32 *) 0x04000600 & 0x08000000) == 0) {
            s32 frame;

            if (func_02098d00(data_02107b98) != 0) {
                frame = data_02100ee8.kind == 2 ? 1 : 0;
            } else {
                frame = data_02100ee8.nextKind == 2 && data_02100ee8.kind == 0 ? 1 : 0;
            }
            if (data_02100ee8.frame == frame && data_02100ee8.nextKind != -1) {
                data_02100ee8.kind      = data_02100ee8.nextKind;
                data_02100ee8.nextKind  = -1;
                data_02100ee8.count     = data_02100ee8.nextCount;
                data_02100ee8.nextCount = -1;
            }
            switch (data_02100ee8.kind) {
                case 0:
                    func_020068d4(&data_02100ee8);
                    break;
                case 1:
                    func_02006ab4(&data_02100ee8);
                    break;
                case 2:
                    func_02007444(&data_02100ee8);
                    break;
                case 3:
                    func_020076dc(&data_02100ee8);
                    break;
                case 4:
                    func_020077e0(&data_02100ee8);
                    break;
            }
            data_02100ee8.ready = 0;
        }
    }
    {
        s32 dtcm = (s32) data_027e0000;
        *(volatile u32 *) (dtcm + 0x3FF8) |= 1;
    }
    data_02100ee8.counter++;
    func_0208fb6c(data_0210ac48);
    func_02082084(data_0210f110);
}
}
