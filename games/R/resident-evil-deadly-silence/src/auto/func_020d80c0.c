/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

void func_020d87f0(s32 error);
void func_020d880c(s32 state);
typedef struct {
    void *buffer;      /* 0x00 */
    u16 channel;       /* 0x04 */
    u16 maxTime;       /* 0x06 */
    u16 bssid[3];      /* 0x08 */
    u8 unk_0e[0x12];
} ScanParam;

typedef struct {
    u8 unk_00[0x4a0];
    s32 sendSize;      /* 0x4a0 */
    s32 recvSize;      /* 0x4a4 */
    u8 unk_4a8[0x18];
    u8 info[0xc0];     /* 0x4c0 */
    ScanParam scan;    /* 0x580 */
    void (*found)(void *info); /* 0x5a0 */
    u16 channel;       /* 0x5a4 */
    u16 stop;          /* 0x5a6 */
    s32 checkInfo;     /* 0x5a8 */
    s32 unk5ac;
    s32 unk5b0;        /* 0x5b0 */
} Buffers;

extern Buffers data_02142cc0;
void func_02105528(void);
s32 func_020d7fcc(void);

s32 func_020d80c0(void (*found)(void *info), u16 *bssid, u16 channel) {
    if (data_02141cc0.state == 4) {
        func_02105528();
    }
    func_020d880c(2);
    data_02142cc0.found         = found;
    data_02142cc0.channel       = channel;
    data_02142cc0.scan.channel  = 0;
    data_02142cc0.stop          = 0;
    data_02142cc0.scan.bssid[2] = bssid[2];
    data_02142cc0.scan.bssid[1] = bssid[1];
    data_02142cc0.scan.bssid[0] = bssid[0];
    if (func_020d7fcc() == 0) {
        func_020d880c(9);
        return 0;
    }
    return 1;
}
