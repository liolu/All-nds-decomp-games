/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const char data_02126fc0[];
extern const char data_02126fec[];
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
    u16 error;         /* 0x02 */
    u16 unk4;
    u16 unk6;
    u16 state;         /* 0x08 */
    u16 unka[3];
    u16 aid;           /* 0x10 */
    u16 unk12;
    u8 info[0x18];     /* 0x14 */
} ParentCallback;

typedef struct {
    u8 data[0x18];
} UserInfo;

extern UserInfo data_0213ce00[];
s32 func_020d83dc(void);
s32 func_0210e16c(void *callback, u16 aid);
void func_0210626c(const void *src, void *dst, s32 size);

void func_020d8488(ParentCallback *arg) {
    u16 bit = 1 << arg->aid;
    s32 result;

    if (arg->error != 0) {
        func_020d87f0(arg->error);
        func_020d880c(9);
        return;
    }
    switch (arg->state) {
        case 7:
            if (data_0213ad20 != NULL) {
                data_0213ad20(data_02126fc0, arg->aid);
            }
            if (data_02141cc0.accept != NULL && data_02141cc0.accept(arg) == 0) {
                result = func_0210e16c(NULL, arg->aid);
                if (result != 2) {
                    func_020d87f0(result);
                    func_020d880c(9);
                }
                break;
            }
            func_0210626c(arg->info, &data_0213ce00[arg->aid], 0x18);
            data_02141cc0.connected |= bit;
            break;
        case 9:
            if (data_0213ad20 != NULL) {
                data_0213ad20(data_02126fec, arg->aid);
            }
            data_02141cc0.connected &= ~bit;
            break;
        case 0:
            if (func_020d83dc() == 0) {
                func_020d880c(9);
            }
            break;
        case 2:
            break;
        default:
            if (data_0213ad20 != NULL) {
                data_0213ad20(data_02126de4, arg->state);
            }
            break;
    }
}
