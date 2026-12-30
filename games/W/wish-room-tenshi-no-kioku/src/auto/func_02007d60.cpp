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

s32 func_02006828(Display *self);
s32 func_02006a08(Display *self);
s32 func_02007398(Display *self);
s32 func_02007630(Display *self);
s32 func_02007734(Display *self);
s32 func_020078d8(Display *self);
void func_02080cc0(void *);
void func_0208e2f4(void *);
s32 func_02097358(void *);
void func_020c33bc(s32);
extern Display data_020fdf08;
extern u8 data_02104738[];
extern u8 data_021077c0[];
extern u8 data_0210bc88[];
extern u8 data_027e0000[];

void func_02007d60(void) {
    if (data_020fdf08.task != 0) {
        data_020fdf08.task->run();
    }
    data_020fdf08.task = 0;
    if (func_020078d8(&data_020fdf08) != 0) {
        func_020c33bc(0x320);
        if (data_020fdf08.ready != 0 && (*(volatile u32 *) 0x04000600 & 0x08000000) == 0) {
            s32 frame;

            if (func_02097358(data_02104738) != 0) {
                frame = data_020fdf08.kind == 2 ? 1 : 0;
            } else {
                frame = data_020fdf08.nextKind == 2 && data_020fdf08.kind == 0 ? 1 : 0;
            }
            if (data_020fdf08.frame == frame && data_020fdf08.nextKind != -1) {
                data_020fdf08.kind      = data_020fdf08.nextKind;
                data_020fdf08.nextKind  = -1;
                data_020fdf08.count     = data_020fdf08.nextCount;
                data_020fdf08.nextCount = -1;
            }
            switch (data_020fdf08.kind) {
                case 0:
                    func_02006828(&data_020fdf08);
                    break;
                case 1:
                    func_02006a08(&data_020fdf08);
                    break;
                case 2:
                    func_02007398(&data_020fdf08);
                    break;
                case 3:
                    func_02007630(&data_020fdf08);
                    break;
                case 4:
                    func_02007734(&data_020fdf08);
                    break;
            }
            data_020fdf08.ready = 0;
        }
    }
    {
        s32 dtcm = (s32) data_027e0000;
        *(volatile u32 *) (dtcm + 0x3FF8) |= 1;
    }
    data_020fdf08.counter++;
    func_0208e2f4(data_021077c0);
    func_02080cc0(data_0210bc88);
}
}
