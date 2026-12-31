/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 b[0xB0]; } Entry;
typedef struct { u16 f0; u16 f2; u16 f4; u16 f6; u16 f8; u16 fA; } Cmd;
typedef struct { u8 pad0[0x14]; s16 kind; u16 arg; } Item;
struct Self {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void Run(s32);
    u8 pad4[0x64];
    s32 index;
    u8 pad6C[0x2EC - 0x6C];
    Cmd *cmds;
    Item *items;
    u8 pad2F4[0x450 - 0x2F4];
    s32 entry;
};
extern "C" {
void func_02073ca8(Self *);
void func_02074124(Self *, s32, s32, s32, s32, s32);
void func_02075880(Self *, s32, s32, s32);
void func_02075e78(Self *, Entry *);
extern Entry data_020a4a34[];
void func_0207940c(Self *self, s32 idx) {
    Cmd *cmd = &self->cmds[idx];
    func_02073ca8(self);
    self->Run(idx);
    func_02075e78(self, &data_020a4a34[self->entry]);
    func_02074124(self, 0, 2, cmd->f4, cmd->f6, cmd->f8);
    if (self->items[self->index].kind == 999) {
        self->index = self->items[self->index].arg - 1;
        func_02075880(self, 0, 0, 1);
    }
}
}
