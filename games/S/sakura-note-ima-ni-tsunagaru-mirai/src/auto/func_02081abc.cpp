/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    u8 pad0[0x34];
    s32 status;
} Player;

typedef struct {
    s32 size;
    s32 pad4;
    s32 values[2];
} Entry;

typedef struct {
    u8 pad0[0x1C];
    Player *player;
    u8 pad20[4];
    u8 buf24[0x200];
    u8 buf224[0xA48 - 0x224];
    s32 state;
    s32 kind;
    s32 retry;
    u8 padA54;
    u8 skip;
    u8 fixed;
    u8 alt;
    u8 voiced;
    u8 useWait;
    u8 padA5A[2];
    s32 unk_A5C;
    s32 unk_A60;
} Obj;

typedef struct {
    s32 w[3];
} Msg;

s32 func_0206f3dc(void);
void func_02081f74(Obj *, Msg *);
void func_0206f384(s32);
s32 func_0202eb38(void *, s32, s32, s32, s32);
s32 func_0202f0f0(void *, s32);
s32 func_0202d9f4(s32);
void func_0202cc7c(Obj *);
void func_02081f8c(Obj *, Msg *, s32, s32, s32, s32);
s32 func_020820d8(Obj *, Msg *);
void func_020820ec(Obj *, Msg *);
s32 func_0207e4e8(Player *);
void func_0207e504(Player *);
s32 func_0202ec50(void *, s32, s32);
void func_0207e150(Player *, u8 *, s32, s32);
void func_0202ee88(void *, s32);
s32 func_0206f424(void *);
extern u8 data_020b0580[];
extern Entry data_020a5844[];


void func_02081abc(Obj *self) {
    s32 count = 0;
    s32 voice = 0;
    s32 handle;
    s32 prev;
    Msg msg;

    prev = func_0206f3dc();
    func_02081f74(self, &msg);
    func_0206f384(0xA2F);
    handle = func_0202eb38(data_020b0580, 0, 0x24, 0, 0);
    while (func_0202d9f4(func_0202f0f0(data_020b0580, handle)) == 0) {
        func_0202cc7c(self);
    }
    while (self->state != 10) {
        switch (self->state) {
        case 1:
            self->state = 4;
            count = 0;
            break;
        case 2:
            self->retry = 0;
            break;
        case 4:
            if (self->player->status == 8) {
                self->state = 7;
            } else if (self->skip == 0) {
                if (self->voiced == 1) {
                    if (self->alt != 0) {
                        func_02081f8c(self, &msg, self->unk_A5C, self->unk_A60, 0x80180, 1);
                    } else {
                        func_02081f8c(self, &msg, self->unk_A5C, self->unk_A60, 0x80181, 1);
                    }
                    if (func_020820d8(self, &msg) != 0) {
                        self->state = 3;
                        count = 0;
                    }
                } else {
                    self->state = 3;
                    count = 0;
                }
            } else {
                self->state = 3;
                count = 0x3C;
            }
            break;
        case 3:
            self->state = 5;
            if (self->useWait == 1 && func_0207e4e8(self->player) != 0) {
                func_0207e504(self->player);
                break;
            }
            if (self->voiced == 1) {
                voice = func_0202ec50(data_020b0580, 0x24, 0);
            }
        case 5:
            if ((u32) count++ > 0x3C) {
                if (self->kind == 3) {
                    func_0207e150(self->player, self->buf224 + 0x800, data_020a5844[self->kind].size,
                                  data_020a5844[self->kind].values[self->retry]);
                } else if (self->fixed != 0) {
                    func_0207e150(self->player, self->buf24, 0x20, data_020a5844[self->kind].values[self->retry]);
                } else {
                    func_0207e150(self->player, self->buf24, data_020a5844[self->kind].size,
                                  data_020a5844[self->kind].values[self->retry]);
                }
                self->state = 6;
            }
            break;
        case 6:
            if (self->player->status == 8) {
                func_020820ec(self, &msg);
                if (voice != 0) {
                    func_0202ee88(data_020b0580, voice);
                    voice = 0;
                }
                self->state = 7;
            } else if (self->player->status == 1) {
                if (++self->retry > 1) {
                    self->state = 2;
                    func_020820ec(self, &msg);
                    if (voice != 0) {
                        func_0202ee88(data_020b0580, voice);
                        voice = 0;
                    }
                } else {
                    self->state = 5;
                }
            }
            break;
        case 7: {
            void *sound = 0;

            if (sound == 0 || (sound != 0 && func_0206f424(sound) != 0)) {
                self->state = 8;
                if (self->unk_A60 == 0x54) {
                    if (self->alt != 0) {
                        func_02081f8c(self, &msg, 0x11, self->unk_A60, 0x80180, 1);
                    } else {
                        func_02081f8c(self, &msg, 0x11, self->unk_A60, 0x80181, 1);
                    }
                } else if (self->unk_A60 == 0x50) {
                    if (self->alt != 0) {
                        func_02081f8c(self, &msg, 0x14, self->unk_A60, 0x80180, 1);
                    } else {
                        func_02081f8c(self, &msg, 0x14, self->unk_A60, 0x80181, 1);
                    }
                } else {
                    if (self->alt != 0) {
                        func_02081f8c(self, &msg, 0x11, self->unk_A60, 0x80180, 1);
                    } else {
                        func_02081f8c(self, &msg, 0x11, self->unk_A60, 0x80181, 1);
                    }
                }
            }
            break;
        }
        case 9:
            self->state = 10;
            break;
        case 0:
        case 8:
        case 10:
            break;
        }
        func_0202cc7c(self);
    }
    if (voice != 0) {
        func_0202ee88(data_020b0580, voice);
        func_0202cc7c(self);
    }
    func_0202ee88(data_020b0580, handle);
    func_020820ec(self, &msg);
    func_0206f384(prev);
}

}
