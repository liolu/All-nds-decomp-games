/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x208];
    u16 flag;
} Sound;

typedef struct {
    u8 pad0[0x212C];
    s16 text[24];
    s32 full;
    s32 valid;
    u8 pad2164[0x21A0 - 0x2164];
    s32 cursor;
    u8 pad21a4[4];
    s32 button0;
    s32 button1;
    s32 button2;
    s32 label0;
    s32 label1;
} Menu;

s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ed50(void *, s32);
void func_0203ec98(void *, s32);
s32 func_0207f130(Menu *, s32);
void func_0207f290(Menu *, s32);
s32 func_0206f2e0(s32, s32, s32, void *, s32);
Sound **func_020347c0(void *, s32);
void func_0207f4d8(Menu *, s32);
s32 func_0206f5b0(s32, s32, s32);
extern u8 data_021bca48[];
extern u8 data_021ba59c[];

void func_0207ff70(Menu *self, s32 slot) {
    if (self->cursor == -1) {
        self->cursor = func_0203dfb4(data_021bca48, 0, -1, 0x1066, 0x1064, 0x1065, 0x1068);
        if (self->cursor >= 0) {
            void *o = func_0203c76c(data_021bca48, self->cursor);
            func_0203ebdc(o, 0x80000, 0x60000);
            func_0203ed50(o, 0x4268);
            func_0203ec98(o, 1);
        }
    }
    if (func_0207f130(self, slot) == 0) {
        func_0207f290(self, slot);
        if (self->label0 == -1) {
            self->label0 = func_0206f2e0(1, 0, 0x30, self->text, 0xC0180);
            if (self->label0 != -1) {
                (*func_020347c0(data_021ba59c, self->label0))->flag = 1;
            }
        }
        func_0207f4d8(self, slot);
        if (self->label1 == -1) {
            self->label1 = func_0206f2e0(1, 0, 0x40, self->text, 0xC0180);
            if (self->label1 != -1) {
                (*func_020347c0(data_021ba59c, self->label1))->flag = 1;
            }
        }
        if (self->button0 == 0) {
            self->button0 = func_0206f5b0(6, 0x60, 0x80380);
        }
        if (self->button1 == 0) {
            self->button1 = func_0206f5b0(7, 0x76, 0x80380);
        }
        if (self->button2 == 0) {
            self->button2 = func_0206f5b0(9, 0x8C, 0x80380);
        }
        self->valid = 3;
    } else {
        if (self->button0 == 0) {
            self->button0 = func_0206f5b0(8, 0x40, 0x80380);
        }
        if (self->button1 == 0) {
            self->button1 = func_0206f5b0(7, 0x70, 0x80380);
        }
        self->valid = 0;
    }
}
