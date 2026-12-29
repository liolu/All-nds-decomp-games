/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 unk_00[0xfc];
    u16 unkfc;         /* 0xfc */
} Info;

extern Info data_0213d0a0;
extern u8 data_0213d184[];
void func_02105528(void);
void func_020d6acc(void);
s32 func_0210f8b0(void (*callback)(void), void *buffer, s32 size, u32 flags, s32 a, s32 b);
void func_020d87f0(s32 error);
void func_020d880c(s32 state);

s32 func_020d6b14(s32 arg) {
    s32 result;

    if (data_02141cc0.state != 5) {
        func_02105528();
    }
    if (data_02141cc0.mode == 0 || data_02141cc0.mode == 2 || data_02141cc0.mode == 4) {
        result = func_0210f8b0(func_020d6acc, data_0213d184, 0x18, 0x400085, data_0213d0a0.unkfc, arg);
        if (result == 2) {
            return 1;
        }
        func_020d87f0(result);
        func_020d880c(9);
        return 0;
    }
    if (data_0213ad20 != NULL) {
        data_0213ad20(data_02126cd4, data_02141cc0.mode);
    }
    return 0;
}
