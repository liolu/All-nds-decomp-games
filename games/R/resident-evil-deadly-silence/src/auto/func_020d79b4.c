/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const char data_02126e04[];
extern const char data_02126e18[];
extern const char data_02126e38[];
extern const char data_02126e54[];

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
typedef struct {
    u16 unk0;
    u16 error;         /* 0x2 */
    u16 unk4;
    u16 unk6;
    u16 state;         /* 0x8 */
    u16 aid;           /* 0xa */
} StartCallback;

extern u8 data_0213caa0[];
s32 func_020d792c(void);
const char *func_020d8880(u16 state);

void func_020d79b4(StartCallback *arg) {
    if (arg->error != 0) {
        func_020d87f0(arg->error);
        if (arg->error == 12) {
            func_020d880c(9);
        } else if (arg->error == 11) {
            func_020d880c(9);
        } else if (arg->error == 1) {
            func_020d880c(8);
        } else {
            func_020d880c(9);
        }
        return;
    }
    if (arg->state == 8) {
        func_020d880c(9);
    } else if (arg->state == 7) {
        if (data_0213ad20 != NULL) {
            data_0213ad20(data_02126e04);
        }
        func_020d880c(4);
        if (func_020d792c() == 0) {
            if (data_0213ad20 != NULL) {
                data_0213ad20(data_02126e18);
            }
            func_020d880c(3);
        } else {
            data_0213caa0[0x706] = arg->aid;
        }
    } else if (arg->state == 6) {
        return;
    } else if (arg->state == 9) {
        if (data_0213ad20 != NULL) {
            data_0213ad20(data_02126e38);
        }
        func_020d87f0(20);
        func_020d880c(9);
    } else {
        if (data_0213ad20 != NULL) {
            data_0213ad20(data_02126e54, arg->state, func_020d8880(arg->state));
        }
        func_020d880c(9);
    }
}
