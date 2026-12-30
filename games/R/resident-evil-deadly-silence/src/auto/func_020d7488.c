/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad00[8];
    u32 gameId;        /* 0x08 */
    u16 unk0c;         /* 0x0c */
    u16 unk0e;         /* 0x0e */
    u16 unk10;         /* 0x10 */
    u16 unk12;         /* 0x12 */
    u16 unk14;         /* 0x14 */
    u16 unk16;         /* 0x16 */
    u16 unk18;         /* 0x18 */
    u8 pad1a[0x18];
    u16 unk32;         /* 0x32 */
    u16 unk34;         /* 0x34 */
    u16 unk36;         /* 0x36 */
    u8 pad38[8];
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
extern const char data_02126cd4[];

void func_020d87f0(s32 error);
void func_020d880c(s32 state);
void func_02105714(u16 *mac);
u16 func_020d73ec(u16 channel);

s32 func_020d7488(void) {
    u16 mac[3];
    u16 result;
    u32 tick;

    func_02105714(mac);
    tick                = *(volatile u32 *) 0x027FFC3C;
    data_02141cc0.seed  = mac[0] + tick + mac[1] + mac[2];
    data_02141cc0.seed  = data_02141cc0.seed * 0x10DCD + 0x3039;
    data_02141cc0.unk5c = 0;
    data_02141cc0.unk5e = 0x65;
    func_020d880c(3);
    result = func_020d73ec(1);
    if (result == 24) {
        func_020d87f0(24);
        func_020d880c(9);
        return 0;
    }
    if (result == 2) {
        return 1;
    }
    func_020d87f0(result);
    func_020d880c(9);
    return 0;
}
