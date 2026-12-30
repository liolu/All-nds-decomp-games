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

s32 func_02006818(Display *self);
s32 func_020069f8(Display *self);
s32 func_02007388(Display *self);
s32 func_02007620(Display *self);
s32 func_02007724(Display *self);
s32 func_020078c8(Display *self);
void func_02081590(void *);
void func_0208fbc0(void *);
s32 func_02098c64(void *);
void func_020c2eb8(s32);
extern Display data_020fde48;
extern u8 data_02104afc[];
extern u8 data_02107bac[];
extern u8 data_0210c074[];
extern u8 data_027e0000[];

void func_02007d50(void) {
    if (data_020fde48.task != 0) {
        data_020fde48.task->run();
    }
    data_020fde48.task = 0;
    if (func_020078c8(&data_020fde48) != 0) {
        func_020c2eb8(0x320);
        if (data_020fde48.ready != 0 && (*(volatile u32 *) 0x04000600 & 0x08000000) == 0) {
            s32 frame;

            if (func_02098c64(data_02104afc) != 0) {
                frame = data_020fde48.kind == 2 ? 1 : 0;
            } else {
                frame = data_020fde48.nextKind == 2 && data_020fde48.kind == 0 ? 1 : 0;
            }
            if (data_020fde48.frame == frame && data_020fde48.nextKind != -1) {
                data_020fde48.kind      = data_020fde48.nextKind;
                data_020fde48.nextKind  = -1;
                data_020fde48.count     = data_020fde48.nextCount;
                data_020fde48.nextCount = -1;
            }
            switch (data_020fde48.kind) {
                case 0:
                    func_02006818(&data_020fde48);
                    break;
                case 1:
                    func_020069f8(&data_020fde48);
                    break;
                case 2:
                    func_02007388(&data_020fde48);
                    break;
                case 3:
                    func_02007620(&data_020fde48);
                    break;
                case 4:
                    func_02007724(&data_020fde48);
                    break;
            }
            data_020fde48.ready = 0;
        }
    }
    {
        s32 dtcm = (s32) data_027e0000;
        *(volatile u32 *) (dtcm + 0x3FF8) |= 1;
    }
    data_020fde48.counter++;
    func_0208fbc0(data_02107bac);
    func_02081590(data_0210c074);
}
}
