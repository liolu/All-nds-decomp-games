/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    u8 pad0[0x1C];
    s32 unk_1C;
    s32 unk_20;
    u8 pad24[0x30 - 0x24];
    u8 window[0x14];
    s32 unk_44;
    s32 index;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 msg;
} Obj;

void func_0207dc54(Obj *);
void func_0206f864(void *, s32);
s32 func_0207ddec(Obj *, s32);
void func_0207dc9c(Obj *, s32, s32, s32, s32, s32, s32);
void func_0202ec50(void *, s32, s32);
void func_0206f89c(void *, s32, s32, s32);
void func_0207dd6c(Obj *, s32, s32);
void func_0207dd34(Obj *, s32, s32, s32);
void func_0207dd9c(Obj *, s32, s32, s32);
extern u8 data_020b0580[];

void func_0207d8a8(Obj *self, s32 index, s32 row) {
    s32 frame = 0;

    self->msg = -1;
    func_0207dc54(self);
    self->unk_1C = 0;
    self->unk_20 = 0;
    self->unk_4C = 0x96;
    self->index = index;
    func_0206f864(self->window, 0);
    self->unk_44 = 0xA8 - row * 0x18;
    self->unk_54 = 0x178000;
    self->unk_50 = 0x100000;
    if (func_0207ddec(self, 0) == 0) {
        if (self->index >= 0x5A) {
            if (self->index == 0x5A) {
                func_0207dc9c(self, 1, 0, 0xFDB, 0xFDA, 0xFDC, 0xFDD);
            } else if (self->index == 0x5B) {
                func_0207dc9c(self, 1, 0, 0xFDF, 0xFDE, 0xFE0, 0xFE1);
            } else if (self->index == 0x5C) {
                func_0207dc9c(self, 1, 0, 0xFE3, 0xFE2, 0xFE4, 0xFE5);
            } else if (self->index == 0x64) {
                func_0207dc9c(self, 1, 0, 0xFDB, 0xFDA, 0xFDC, 0xFDD);
            } else if (self->index == 0x65) {
                func_0207dc9c(self, 1, 0, 0xFDF, 0xFDE, 0xFE0, 0xFE1);
            } else if (self->index == 0x66) {
                func_0207dc9c(self, 1, 0, 0xFE3, 0xFE2, 0xFE4, 0xFE5);
            } else {
                func_0207dc9c(self, 1, 0, 0xFDB, 0xFDA, 0xFDC, 0xFDD);
            }
            frame = 0;
            func_0202ec50(data_020b0580, 0, 5);
        } else {
            if (self->index < 8) {
                func_0207dc9c(self, 1, frame, 0x1039, 0x1037, 0x103A, 0x103B);
                frame = self->index;
            } else if (self->index < 0x10) {
                func_0207dc9c(self, 1, frame, 0xFD3, 0xFD2, 0xFD4, 0xFD5);
                frame = self->index - 8;
                self->msg = 0x19;
            } else if (self->index < 0x18) {
                func_0207dc9c(self, 1, frame, 0xFD7, 0xFD6, 0xFD8, 0xFD9);
                frame = self->index - 0x10;
                self->msg = 0x1A;
            } else {
                func_0207dc9c(self, 1, frame, 0x1043, 0x1041, 0x1044, 0x1045);
                frame = self->index - 0x18;
                self->msg = 0x1B;
            }
            func_0202ec50(data_020b0580, 0, 0x11);
        }
    }
    func_0206f89c(self->window, self->unk_54, self->unk_50, 0x10);
    func_0207dd6c(self, 0, frame);
    func_0207dd34(self, 0, self->unk_54, self->unk_44);
    func_0207dd9c(self, 0, 0, 0x4268);
}

}
