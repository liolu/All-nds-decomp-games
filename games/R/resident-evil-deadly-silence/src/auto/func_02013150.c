/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211bb3c[];
extern u8 data_0211bc30[][3];

typedef struct {
    u8 unk_00[0xe0];
    u8 state;
    u8 unk_e1[0xa];
    u8 unkeb;
} Ent;
typedef struct {
    u8 unk_00[4];
    u8 state;
    u8 step;
    u8 unk_06[0x22];
    void (*draw)(void);
} Screen;
typedef struct {
    u8 unk_00[0x4c];
    Ent *work;
} Pages;
void func_0200fce8(Ent *);
void func_02010c88(void);
void func_02012c00(Screen *, Ent *);
void func_0206fcf8(s32, s32, s32, s32);
void func_020aeba0(void);
void func_020b842c(s32, s32);
void func_020c3bd0(Screen *, s32);
void func_020f4c90(s32, s32);
void func_020f4ca4(s32, s32, s32, s32);
extern void (*data_0211bb8c[])(Screen *, Ent *);
extern u8 *data_0213ad2c;
extern Pages data_0213b890;

void func_02013150(Screen *self) {
    Ent *ent;
    u8 room;

    func_020c3bd0(self, 0xEC);
    ent = data_0213b890.work;
    func_020aeba0();
    self->draw  = func_02010c88;
    self->state = 1;
    self->step  = 0;
    room        = data_0213ad2c[9];
    ent->state  = data_0211bb3c[room];
    ent->unkeb  = 0;
    func_0200fce8(ent);
    func_020b842c(1, data_0211bc30[room][0]);
    func_020f4ca4(0, -0x1000, 0, 0);
    func_020f4c90(0, 0xFFFF);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x100;
    data_0211bb8c[ent->state](self, ent);
    func_0206fcf8(0, 1, 0, 0x100);
    func_02012c00(self, ent);
}
