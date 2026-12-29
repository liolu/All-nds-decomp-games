/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const char data_02126f98[];
extern const char data_02126de4[];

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
    u16 unk0;
    u16 error;         /* 0x2 */
    u16 state;         /* 0x4 */
} Callback;
extern u8 data_021432a0[];
s32 func_020d8278(void);
s32 func_0210f570(void *buffer, s32 a, s32 b, s32 c, s32 d);

void func_020d82ac(Callback *arg) {
    s32 result;

    if (arg->error != 0) {
        func_020d87f0(arg->error);
        func_020d880c(9);
        return;
    }
    switch (arg->state) {
        case 10:
            if (data_02141cc0.mode == 2) {
                if (data_02141cc0.state == 4) {
                    if (func_020d8278() == 0) {
                        if (data_0213ad20 != NULL) {
                            data_0213ad20(data_02126f98);
                        }
                        func_020d880c(9);
                    }
                    return;
                }
                if (data_02141cc0.state == 6) {
                    return;
                }
            } else if (data_02141cc0.mode == 4) {
                result = func_0210f570(data_021432a0, 13, 15, 0x60, 1);
                if (result != 0) {
                    func_020d87f0(result);
                    func_020d880c(9);
                    return;
                }
                func_020d880c(5);
                return;
            }
            func_020d880c(4);
            break;
        case 11:
            break;
        case 12:
        case 13:
        default:
            if (data_0213ad20 != NULL) {
                data_0213ad20(data_02126de4, arg->state);
            }
            break;
    }
}
