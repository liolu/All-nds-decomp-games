/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 unk00;
    u16 unk02;
    u16 bssid[3];      /* 0x04 */
    u8 unk_0a[0x40];
    u8 userInfoSize;   /* 0x4a */
    u8 unk_4b[0x75];
} BssDesc;

typedef struct {
    u8 used;           /* 0x00 */
    u8 unk01;
    u16 frame;         /* 0x02 */
    u8 unk_04[0x5c];
} Packet;

typedef struct {
    Packet packets[4]; /* 0x000 */
    s32 unk180;        /* 0x180 */
} Share;

typedef struct {
    u32 data[6];
} UserInfo;

typedef struct {
    u8 name[0x14];
    struct {
        u16 unk0 : 5;
        u16 level : 4;
        u16 unk9 : 7;
    } status;          /* 0x14 */
} MyInfo;

typedef struct {
    BssDesc parents[4];   /* 0x000 */
    Packet send;          /* 0x300 */
    UserInfo users[4];    /* 0x360 */
    Share recv;           /* 0x3c0 */
    s32 valid[4];         /* 0x544 */
    union {
        s32 all;
        u8 step;
    } main;               /* 0x554 */
    u8 unk558[6];
    u8 active;            /* 0x55e */
    u8 state;             /* 0x55f */
    Share share;          /* 0x560 */
    MyInfo info;          /* 0x6e4 */
    u8 unk6fa[2];
    union {
        struct {
            u16 id : 12;
            u16 game : 4;
        } b;
        u16 all;
    } group;              /* 0x6fc */
    u8 parentMask;        /* 0x6fe */
    u8 unk6ff;
    u8 mode;              /* 0x700 */
    u8 done;              /* 0x701 */
    u8 error;             /* 0x702 */
    u8 link;              /* 0x703 */
    u8 lost;              /* 0x704 */
    u8 users705;          /* 0x705 */
    u8 aid;               /* 0x706 */
    u8 parentCount;       /* 0x707 */
    u8 select;            /* 0x708 */
    u8 started;           /* 0x709 */
    u8 unk70a;            /* 0x70a */
    u8 channel;           /* 0x70b */
    u8 order[4];          /* 0x70c */
    u16 timeout[4];       /* 0x710 */
    u16 connected;        /* 0x718 */
    u8 unk71a;            /* 0x71a */
    u8 pad71b[5];
} Net;

extern Net data_0213caa0;

void func_021061d8(void *dst, s32 value, s32 size);
void func_0210626c(const void *src, void *dst, s32 size);
s32 func_020d7488(void);
u8 func_020d7278(void);
void func_020d7568(void *info, s32 size);
s32 func_020d6f20(s32 mode, u16 a, u16 b);
void func_020d6df4(void (*callback)(void));
void func_020d8908(void);

void func_020d8a88(void) {
    switch (data_0213caa0.main.step) {
        case 0:
            if (data_0213caa0.state == 1) {
                func_021061d8(data_0213caa0.users, 0, 0x18);
                func_0210626c(&data_0213caa0.info, data_0213caa0.users, 0x18);
                if (func_020d7488() == 1) {
                    data_0213caa0.main.step++;
                } else {
                    data_0213caa0.main.all = 0;
                    data_0213caa0.error    = 2;
                    data_0213caa0.done     = 1;
                }
            }
            break;
        case 1:
            if (data_0213caa0.state == 7) {
                data_0213caa0.channel = func_020d7278();
                data_0213caa0.group.b.id++;
                func_020d7568(data_0213caa0.users, 0x18);
                if (func_020d6f20(4, data_0213caa0.group.all, data_0213caa0.channel) == 1) {
                    func_020d6df4(func_020d8908);
                    data_0213caa0.started  = 1;
                    data_0213caa0.main.all = 0;
                    data_0213caa0.done     = 1;
                }
            }
            break;
    }
}
