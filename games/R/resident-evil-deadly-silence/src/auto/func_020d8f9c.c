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

typedef struct {
    u8 unk_00[8];
    u32 gameId;        /* 0x08 */
    u16 unk0c;         /* 0x0c */
    u16 unk0e;         /* 0x0e */
    u16 unk10;         /* 0x10 */
    u16 unk12;         /* 0x12 */
    u16 unk14;         /* 0x14 */
    u16 unk16;         /* 0x16 */
    u16 unk18;         /* 0x18 */
    u8 unk_1a[0x18];
    u16 unk32;         /* 0x32 */
    u16 unk34;         /* 0x34 */
    u16 unk36;         /* 0x36 */
    u8 unk_38[8];
    s32 state;         /* 0x40 */
    s32 mode;          /* 0x44 */
    s32 unk48;
    s32 (*accept)(void *arg); /* 0x4c */
    u16 connected;     /* 0x50 */
    u8 pad52[6];
    u32 seed;          /* 0x58 */
    u16 unk5c;         /* 0x5c */
    u16 unk5e;         /* 0x5e */
} Wireless;

extern Wireless data_02141cc0;
extern void (*data_0213ad20)(const char *format, ...);
void func_021060e8(u32 data, void *dest, u32 size);
void func_021060a4(u32 data, void *dest, u32 size);

static inline void CpuFillFast(void *dest, u32 data, u32 size) {
    volatile u32 value = data;
    func_021060e8(value, dest, size);
}

static inline void CpuClearFast(void *dest, u32 size) {
    CpuFillFast(dest, 0, size);
}

static inline void CpuFill32(void *dest, u32 data, u32 size) {
    u32 value = data;
    func_021060a4(value, dest, size);
}

static inline void CpuClear32(void *dest, u32 size) {
    CpuFill32(dest, 0, size);
}
void func_021061d8(void *dst, s32 value, s32 size);
s32 func_020d712c(void);
void func_02105528(void);
s32 func_0210e120(void (*callback)(void));
void func_020d8d30(void);
void func_020d757c(u32 gameId);

void func_020d8f9c(void) {
    func_021061d8(&data_02141cc0, 0, 0x2000);
    data_02141cc0.state  = 0;
    data_0213caa0.unk71a = 0;
    CpuClearFast(&data_0213caa0.send, sizeof(Packet));
    CpuClearFast(&data_0213caa0.recv, sizeof(Share));
    CpuClearFast(&data_0213caa0.share, sizeof(Share));
    func_021061d8(&data_0213caa0.info.status, 0, 2);
    if (func_020d712c() == 0) {
        func_02105528();
    }
    if (func_0210e120(func_020d8d30) != 0) {
        func_02105528();
    }
    func_020d757c(0x400085);
    data_0213caa0.active = 1;
    data_0213caa0.done   = 1;
    data_0213caa0.mode   = 0;
    data_0213caa0.error  = 0;
}
