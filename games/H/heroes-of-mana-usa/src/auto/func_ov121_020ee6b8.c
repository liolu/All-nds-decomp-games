#include "m2c.h"

typedef struct {
    u8 pad[0xd];
    u8 b;
} G;
typedef struct {
    u8 pad[8];
    s32 v;
} X;
typedef struct {
    u8 b[0x5c];
} Y;

extern void func_ov121_020ee618(s32);
extern void func_ov121_020ec75c(void);
extern void func_ov121_020ec2a4(s32, s32, void *, s32, s32, void *, s32);
extern s32 func_ov121_020ee650(s32, s32);
extern void func_ov121_020ec110(s32, s32, s32, s32);
extern G data_ov121_020f65e8;
extern Y data_ov121_020f6608[];
extern X data_ov121_020f6d40;
extern u8 data_ov121_020f6b70[];
extern u32 data_ov121_020f6658[];
extern u32 data_ov121_020f665c[];

void func_ov121_020ee6b8(s32 a, s32 flag) {
    s32 k;

    k = data_ov121_020f65e8.b + a;
    if (k >= 15) {
        return;
    }
    data_ov121_020f6d40.v = (k % 6) * 0x20 + 0x750;
    func_ov121_020ee618(k % 6);
    if (flag != 0) {
        func_ov121_020ec75c();
    }
    k                     = data_ov121_020f65e8.b + a;
    data_ov121_020f6d40.v = (k % 6) * 0x20 + 0x750;
    func_ov121_020ec2a4(0, 0, &data_ov121_020f6608[k], 0, 0, data_ov121_020f6b70 + (k % 6) * 0x40, 8);
    k = data_ov121_020f65e8.b + a;
    func_ov121_020ec110(func_ov121_020ee650((u16) * (u32 *) ((u8 *) data_ov121_020f6658 + k * 0x5c), 0x63), 4, 1, (k % 4) * 3);
    k = data_ov121_020f65e8.b + a;
    func_ov121_020ec110(func_ov121_020ee650(*(u32 *) ((u8 *) data_ov121_020f6658 + k * 0x5c) >> 16, 0x63), 4, 1,
                        (k % 4) * 3 + 1);
    k = data_ov121_020f65e8.b + a;
    func_ov121_020ec110(func_ov121_020ee650((u16) * (u32 *) ((u8 *) data_ov121_020f665c + k * 0x5c), 0x63), 4, 1,
                        (k % 4) * 3 + 2);
}
