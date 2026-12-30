/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[4];
    u16 f4;
} Key;

typedef struct {
    s32 f0;
    u8 pad4[4];
    Key *f8;
} Sub;

typedef struct {
    u8 pad0[0x10];
    Sub *f10;
} Actor;

typedef struct {
    u8 pad0[0xF44];
    Actor *actor;
} Game;

typedef struct {
    u8 pad0[0xA];
    u8 kind;
    u8 padB[5];
    Actor *f10;
    u8 pad14[0x30];
    s16 f44;
    u8 pad46[0x4C];
    u8 f92;
    u8 f93;
    u8 pad94[4];
    u8 f98;
    u8 pad99[8];
    s8 fA1;
    s8 fA2;
    u8 padA3[3];
    s16 fA6;
    u8 padA8[0xC3];
    u8 f16B;
} Entity;

typedef struct {
    u8 unk_00[0x20];
    u16 keys;
    u16 keys2;
} System;

extern System data_0213ad98;
extern u8 data_0213be00[];
extern Game data_02143cc0;
extern u16 data_02121f7c[];
extern s32 data_027e0024;

s32 func_020a9b3c(Entity *e);
s32 func_020a5b0c(Entity *e);
s64 func_020a9d18(s32 mask);
s64 func_020a9c5c(void);
s32 func_020b39e4(u8 *table, s32 id);
void func_020ac2a4(s32 v);
s32 func_020ad9a8(s32 mask);
void func_020adad0(s32 sfx);

void func_020ab458(Entity *arg0) {
    u16 keys = data_0213ad98.keys;
    u8 m;
    u8 v;
    s32 flag;
    s32 kbit;
    s64 ret;

    if (!(keys & 0x40)) {
        arg0->f92 = 0x17;
        arg0->f93 = 0;
        return;
    }
    data_027e0024 = arg0->f16B;
    v             = arg0->f16B & 0x1F;
    if (arg0->kind == 0xA) {
        m = v | 0x40;
    } else if (keys & 0x1000) {
        m = v | 0x80;
    } else if (keys & 0x2000) {
        m = v | 0x20;
    } else {
        m = v | 0x40;
    }
    arg0->f16B = m;
    if (arg0->f98 == 0 && func_020a9b3c(arg0) != 0) {
        return;
    }
    flag = data_0213ad98.keys & 0x4000;
    if (flag != 0) {
        ret = func_020a9d18(flag);
        if ((s32) ret != 0 && arg0->kind != 6 && arg0->kind != 0xA) {
            ret = func_020a9c5c();
            if ((s32) ret != 0) {
                s32 ok = (func_020b39e4(data_0213be00, 0x7A) != 0) && (arg0->kind == 5);
                if (!ok) {
                    func_020ac2a4(0);
                }
                arg0->f92 = 0x18;
                arg0->f93 = 0;
                return;
            }
        }
    }
    if (data_0213ad98.keys2 & 0x80) {
        if (func_020a5b0c(arg0) != 0) {
            arg0->f92 = 0x1A;
            arg0->f93 = 0;
            arg0->fA6 = 1;
            return;
        }
    }
    if ((data_027e0024 & 0x40) && (m & 0xA0)) {
        arg0->f92 = 0x15;
        arg0->f93 = 0;
        arg0->fA1 = ((m & 0x80) >> 7) * 3 + 5 + ((m & 0x20) >> 5) * 6;
        func_020adad0((u16) (data_02121f7c[arg0->kind] + ((m & 0x80) >> 7) + ((m & 0x20) >> 4)));
        return;
    }
    if ((data_027e0024 & 0xA0) && (m & 0x40)) {
        arg0->f92 = 0x16;
        arg0->f93 = 0;
        arg0->f98 = 3;
        arg0->fA1 = ((data_027e0024 & 0x80) >> 7) * 3 + 5 + ((data_027e0024 & 0x20) >> 5) * 6;
        func_020adad0(data_02121f7c[arg0->kind]);
        data_02143cc0.actor->f10->f0 = data_02143cc0.actor->f10->f8->f4 << 12;
        return;
    }
    if ((data_027e0024 & 0xA0) != (m & 0xA0)) {
        arg0->f92 = 0x1B;
        arg0->f93 = 0;
        arg0->f98 = 7;
        arg0->fA1 = ((m & 0x80) >> 7) * 3 + 5 + ((m & 0x20) >> 5) * 6;
        func_020adad0((u16) (data_02121f7c[arg0->kind] + ((m & 0x80) >> 7) + ((m & 0x20) >> 4)));
        data_02143cc0.actor->f10->f0 = data_02143cc0.actor->f10->f8->f4 << 12;
        return;
    }
    if (arg0->f98 == 0 || !(data_0213ad98.keys & 0x200)) {
        kbit = data_0213ad98.keys & 8;
        if (kbit != 0) {
            arg0->f44 = arg0->f44 + (0x48 - func_020ad9a8(kbit) * 0x10);
            if ((u32) arg0->f93 < 2U) {
                arg0->f93 = 2;
                arg0->fA6 = 1;
                arg0->fA2 = 0;
            }
        } else {
            kbit = data_0213ad98.keys & 0x20;
            if (kbit != 0) {
                arg0->f44 = arg0->f44 - (0x48 - func_020ad9a8(kbit) * 0x10);
                if ((u32) arg0->f93 < 2U) {
                    arg0->f93 = 2;
                    arg0->fA6 = 1;
                    arg0->fA2 = 0;
                }
            } else if ((u32) arg0->f93 > 1U) {
                arg0->f93 = 0;
                arg0->fA6 = 0;
            }
        }
    }
}
