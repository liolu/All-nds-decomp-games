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

extern void (*data_0213ad20)(const char *format, ...);

void func_020d87f0(s32 error);
void func_020d880c(s32 state);
u16 func_0210df28(void);
void func_020d7318(void);
s32 func_020d72ec(void (*callback)(void), u16 channel);

u16 func_020d73ec(u16 channel) {
    u16 mask = func_0210df28();

    if (mask == 0x8000) {
        func_020d87f0(3);
        func_020d880c(9);
        return 3;
    }
    if (mask == 0) {
        func_020d87f0(22);
        func_020d880c(9);
        return 24;
    }
    while (((1 << (channel - 1)) & mask) == 0) {
        channel++;
        if (channel > 16) {
            return 24;
        }
    }
    return func_020d72ec(func_020d7318, channel);
}
