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

s32 func_02006840(Display *self);
s32 func_02006a20(Display *self);
s32 func_020073b0(Display *self);
s32 func_02007648(Display *self);
s32 func_0200774c(Display *self);
s32 func_020078f0(Display *self);
void func_02080870(void *);
void func_0208e228(void *);
s32 func_02097350(void *);
void func_020c30d0(s32);
extern Display data_020fda08;
extern u8 data_021046b8[];
extern u8 data_02107740[];
extern u8 data_0210bc08[];
extern u8 data_027e0000[];

void func_02007d78(void) {
    if (data_020fda08.task != 0) {
        data_020fda08.task->run();
    }
    data_020fda08.task = 0;
    if (func_020078f0(&data_020fda08) != 0) {
        func_020c30d0(0x320);
        if (data_020fda08.ready != 0 && (*(volatile u32 *) 0x04000600 & 0x08000000) == 0) {
            s32 frame;

            if (func_02097350(data_021046b8) != 0) {
                frame = data_020fda08.kind == 2 ? 1 : 0;
            } else {
                frame = data_020fda08.nextKind == 2 && data_020fda08.kind == 0 ? 1 : 0;
            }
            if (data_020fda08.frame == frame && data_020fda08.nextKind != -1) {
                data_020fda08.kind      = data_020fda08.nextKind;
                data_020fda08.nextKind  = -1;
                data_020fda08.count     = data_020fda08.nextCount;
                data_020fda08.nextCount = -1;
            }
            switch (data_020fda08.kind) {
                case 0:
                    func_02006840(&data_020fda08);
                    break;
                case 1:
                    func_02006a20(&data_020fda08);
                    break;
                case 2:
                    func_020073b0(&data_020fda08);
                    break;
                case 3:
                    func_02007648(&data_020fda08);
                    break;
                case 4:
                    func_0200774c(&data_020fda08);
                    break;
            }
            data_020fda08.ready = 0;
        }
    }
    {
        s32 dtcm = (s32) data_027e0000;
        *(volatile u32 *) (dtcm + 0x3FF8) |= 1;
    }
    data_020fda08.counter++;
    func_0208e228(data_02107740);
    func_02080870(data_0210bc08);
}
}
