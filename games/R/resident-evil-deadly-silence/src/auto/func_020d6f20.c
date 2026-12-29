/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const char data_02126d28[];
extern const char data_02126d40[];
extern const char data_02126cd4[];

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

typedef struct {
    u8 unk_00[0x4a0];
    s32 sendSize;      /* 0x4a0 */
    s32 recvSize;      /* 0x4a4 */
    u8 unk_4a8[0x108];
    s32 unk5b0;        /* 0x5b0 */
} Buffers;

extern Buffers data_02142cc0;
void func_02105528(void);
void func_020d880c(s32 state);
u16 func_0210dddc(void);
s32 func_020d87a4(void);

s32 func_020d6f20(s32 mode, u16 a, u16 b) {
    if (data_02141cc0.state != 1) {
        func_02105528();
    }
    data_02142cc0.recvSize = 0x2C0;
    data_02142cc0.sendSize = 0x1A0;
    if (data_0213ad20 != NULL) {
        data_0213ad20(data_02126d28, data_02142cc0.recvSize);
    }
    if (data_0213ad20 != NULL) {
        data_0213ad20(data_02126d40, data_02142cc0.sendSize);
    }
    data_02141cc0.mode = mode;
    func_020d880c(3);
    data_02141cc0.unk0c = a;
    data_02141cc0.unk32 = b;
    data_02141cc0.unk18 = func_0210dddc();
    data_02141cc0.unk0e = 1;
    data_02141cc0.unk34 = 0x184;
    data_02141cc0.unk36 = 0x60;
    data_02141cc0.unk10 = 3;
    data_02141cc0.unk16 = 0;
    data_02141cc0.unk12 = 0;
    data_02141cc0.unk14 = mode == 2 ? 1 : 0;
    if (mode == 0 || mode == 2 || mode == 4) {
        return func_020d87a4();
    }
    if (data_0213ad20 != NULL) {
        data_0213ad20(data_02126cd4, mode);
    }
    return 0;
}
