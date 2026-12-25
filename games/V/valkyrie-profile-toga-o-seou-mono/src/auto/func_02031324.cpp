/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Player;

struct FrameInfo {
    int unk_00;
    int unk_04;
    s64 position;
};

struct Info {
    int unk_00;
    s64 position;
};

struct Player {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual int getStatus(s32 *err);

    u8 unk_04[0x1D0];
    void *decoder;
};

extern s32 data_020b3868;
extern const char data_02097d98[];
void func_0202ce80(int level, const char *message);
void func_02031694(Player *self, int error);
int func_02035474(void *decoder, FrameInfo *frame, int arg2);

/* CRI: reads the state of the player into `info`; returns 1 when it is known. */
int func_02031324(Player *self, Info *info, int arg2) {
    FrameInfo frame;

    info->unk_00   = 0;
    info->position = 0;
    if (info == 0) {
        func_0202ce80(0, data_02097d98);
        func_02031694(self, -1);
        return 0;
    }
    if (self->getStatus(&data_020b3868) != 2) {
        return 0;
    }
    if (func_02035474(self->decoder, &frame, arg2) != 1) {
        return 0;
    }
    info->unk_00   = frame.unk_00;
    info->position = frame.position;
    return 1;
}
}
