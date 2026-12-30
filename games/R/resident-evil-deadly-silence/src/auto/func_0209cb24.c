/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    u8 state;
    u8 unk_05[7];
    void (*fC)(void);
    u8 unk_10[0x27EC - 0x10];
    void *f27EC;
    u8 unk_27F0[0x2844 - 0x27F0];
    s16 f2844;
    u8 f2846;
    s8 f2847;
    u8 unk_2848[0x2F60 - 0x2848];
    u8 f2F60;
    u8 f2F61;
    u8 unk_2F62[3];
    u8 f2F65;
    u8 unk_2F66[0x2F8C - 0x2F66];
    u8 f2F8C;
} Work;

typedef struct {
    u8 unk_00[0xB8];
    Work *work;
} Sound;

extern Sound data_0213b2b4;
extern u8 data_0213ad84[];
extern u8 data_02120b24[];
extern u8 data_02120b8c[];
extern u8 data_02120b94[];
extern u8 data_02120b9c[];
extern u8 data_02120ba4[];
extern u8 data_02120bac[];
extern u8 data_02120bb4[];
extern u8 data_02125198[];

void func_0209b738(void);
void func_0209b76c(void);
void func_0209b7dc(void);
void func_020c2a6c(void);
void func_020038b8(void *);
void func_0209f5a8(void *, s32, s32);
void func_0209f4c8(void *, s32, void *, s32, s32);
void func_0206fcf8(s32, s32, s32, s32);

void func_0209cb24(void) {
    u8 state;

    if (data_0213b2b4.work->f2F8C == 0 && data_0213ad84[1] == 0) {
        state = data_0213b2b4.work->state;
        switch (state) {
            case 0:
                if (((u32) (data_0213b2b4.work->f2F61 << 0x18) >> 0x1F) != 0) {
                    data_0213b2b4.work->state = 0x20;
                } else {
                    data_0213b2b4.work->state = 0x10;
                }
                return;
            case 16:
                *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
                func_0209b738();
                func_020038b8(data_02120b24);
                data_0213b2b4.work->f2846 = (u8) (data_0213b2b4.work->f2846 & ~2);
                func_0209f5a8((u8 *) data_0213b2b4.work + 0x17EC, 1, 2);
                data_0213b2b4.work->f2F60 = (u8) (data_0213b2b4.work->f2F60 | 4);
                data_0213b2b4.work->f2F60 = (u8) (data_0213b2b4.work->f2F60 & ~0x10);
                data_0213b2b4.work->fC    = func_0209b7dc;
                func_0209f4c8((u8 *) data_0213b2b4.work + 0x17EC, 0, data_02120b8c, 0xE7A4, 0);
                func_0209f4c8((u8 *) data_0213b2b4.work + 0x17EC, 1, data_02120b94, 0xE7A6, 0);
                func_0209f4c8((u8 *) data_0213b2b4.work + 0x17EC, 2, data_02120b9c, 0xE7A8, 0);
                data_0213b2b4.work->f27EC =
                    (u8 *) data_0213b2b4.work + 0x17EC + ((((u32) (data_0213b2b4.work->f2846 << 0x1E) >> 0x1F) ^ 1) << 0xB);
                data_0213b2b4.work->f2847 = 1;
                data_0213b2b4.work->f2844 = 0x40;
                func_0209f4c8((u8 *) data_0213b2b4.work + 0x17EC, 3, data_02120ba4, 0xE7A5, 0);
                func_0209f4c8((u8 *) data_0213b2b4.work + 0x17EC, 4, data_02120bac, 0xE7A7, 0);
                func_0209f4c8((u8 *) data_0213b2b4.work + 0x17EC, 5, data_02120bb4, 0xE7A9, 0);
                func_0206fcf8(1, 2, 0, 0x100);
                data_0213b2b4.work->state = (u8) (data_0213b2b4.work->state + 1);
                return;
            case 17:
                if (((u32) (data_0213b2b4.work->f2F61 << 0x18) >> 0x1F) == 1) {
                    func_0206fcf8(1, 2, 1, 0x100);
                    data_0213b2b4.work->state = 0x20;
                    return;
                }
                break;
            case 32:
                *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
                func_020038b8(data_02125198);
                func_020c2a6c();
                data_0213b2b4.work->f2F60 = (u8) (data_0213b2b4.work->f2F60 | 4);
                data_0213b2b4.work->f2F60 = (u8) (data_0213b2b4.work->f2F60 & ~0x10);
                data_0213b2b4.work->fC    = func_0209b76c;
                data_0213b2b4.work->f2F65 = 0xFF;
                func_0206fcf8(1, 2, 0, 0x100);
                data_0213b2b4.work->state = (u8) (data_0213b2b4.work->state + 1);
                return;
            case 33:
                if (((u32) (data_0213b2b4.work->f2F61 << 0x18) >> 0x1F) == 0) {
                    data_0213b2b4.work->state = 0x11;
                    func_0206fcf8(1, 2, 1, 0x100);
                    data_0213b2b4.work->state = 0x10;
                }
                break;
        }
    }
}
