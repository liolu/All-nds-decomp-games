/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const char data_02126cf0[];
extern const char data_02126d0c[];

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

void func_020d880c(s32 state);
void func_020d6d4c(void);
s32 func_020d7724(void);
s32 func_020d76e8(void);
s32 func_020d824c(void);
s32 func_020d8210(void);

void func_020d6c34(void) {
    if (data_02141cc0.state == 1) {
        if (data_0213ad20 != NULL) {
            data_0213ad20(data_02126cf0);
        }
        return;
    }
    if (data_0213ad20 != NULL) {
        data_0213ad20(data_02126d0c, data_02141cc0.state);
    }
    if (data_02141cc0.state != 6 && data_02141cc0.state != 5 && data_02141cc0.state != 4) {
        func_020d880c(3);
        func_020d6d4c();
        return;
    }
    func_020d880c(3);
    switch (data_02141cc0.mode) {
        case 3:
            if (func_020d7724() == 0) {
                func_020d6d4c();
            }
            break;
        case 1:
        case 5:
            if (func_020d76e8() == 0) {
                func_020d6d4c();
            }
            break;
        case 2:
            if (func_020d824c() == 0) {
                func_020d6d4c();
            }
            break;
        case 0:
        case 4:
            if (func_020d8210() == 0) {
                func_020d6d4c();
            }
            break;
    }
}
