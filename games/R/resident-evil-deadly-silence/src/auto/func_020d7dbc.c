/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const char data_02126ef0[];
extern const char data_02126f28[];
extern const char data_02126f40[];
extern const char data_02126f58[];
extern const char data_02126f6c[];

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
typedef struct {
    u16 unk0;
    u16 error;         /* 0x02 */
    u16 unk4;
    u16 unk6;
    u16 state;         /* 0x08 */
    u8 bssid[6];       /* 0x0a */
    u8 unk_10[0x26];
    u16 infoSize;      /* 0x36 */
    u32 unk38;
    u32 gameId;        /* 0x3c */
    u8 unk_40[3];
    u8 attribute;      /* 0x43 */
} ScanCallback;

s32 func_020d7d50(void);
s32 func_020d7fcc(void);
void func_0210469c(void *p, s32 size);
s32 func_0211010c(void *info);

void func_020d7dbc(ScanCallback *arg) {
    if (arg->error != 0) {
        func_020d87f0(arg->error);
        func_020d880c(9);
        return;
    }
    if (data_02141cc0.state != 2) {
        if (func_020d7d50() == 0) {
            func_020d880c(9);
        }
        return;
    }
    switch (arg->state) {
        case 3:
            return;
        case 4:
            break;
        case 5:
            if (data_0213ad20 != NULL) {
                data_0213ad20(data_02126ef0, arg->bssid[0], arg->bssid[1], arg->bssid[2], arg->bssid[3], arg->bssid[4],
                              arg->bssid[5]);
            }
            func_0210469c(data_02142cc0.info, 0xC0);
            if (data_02142cc0.checkInfo != 0 && func_0211010c(data_02142cc0.info) != 0) {
                if (data_0213ad20 != NULL) {
                    data_0213ad20(data_02126f28);
                }
                if (data_02142cc0.found != NULL) {
                    data_02142cc0.found(data_02142cc0.info);
                }
                break;
            }
            if (arg->infoSize < 8 || arg->gameId != data_02141cc0.gameId) {
                if (data_0213ad20 != NULL) {
                    data_0213ad20(data_02126f40);
                }
                break;
            }
            if ((arg->attribute & 3) != 1) {
                if (data_0213ad20 != NULL) {
                    data_0213ad20(data_02126f58);
                }
                break;
            }
            if (data_0213ad20 != NULL) {
                data_0213ad20(data_02126f6c);
            }
            if (data_02142cc0.found != NULL) {
                data_02142cc0.found(data_02142cc0.info);
            }
            if (data_02142cc0.stop != 0) {
                if (func_020d7d50() == 0) {
                    func_020d880c(9);
                }
                return;
            }
            break;
    }
    if (func_020d7fcc() == 0) {
        func_020d880c(9);
    }
}
