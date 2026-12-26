/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern s32 PM_GetLCDPower();
extern s32 PM_SetLCDPower(s32);
extern void func_02000f44(s32);
extern void func_02000f78(s32);
extern void func_ov119_020e4b20();
extern void func_ov121_020e4b60();
extern s32 func_ov121_020e7db8();
extern void func_ov121_020ee220(s32, s32);
extern void func_ov121_020ee468(s32);
extern void func_ov121_020ee4b0(s32, s32);
extern void func_ov121_020eea10();
extern s32 func_ov121_020eeb78();
extern s32 data_ov000_0204d460;

typedef struct D {
    u8 p[0xa40];
    s32 f_a40;
    u32 f_a44;
    u32 f_a48;
} D;
extern D data_ov121_020f1b60;

void GetVSErrorByError_Link(void) {
    s32 r;
    if (data_ov000_0204d460 == 0) {
        func_02000f44(0x10);
        func_ov119_020e4b20();
        func_ov121_020ee220(0x80000, 0x40000000);
        do {
            r = func_ov121_020e7db8();
        } while (r == 0 || r == 0xE);
        func_ov121_020ee468(0x80000);
        func_ov121_020e4b60();
        func_02000f78(0x10);
    } else {
        if ((data_ov121_020f1b60.f_a48 >> 31) != 0) {
            func_ov121_020eea10();
        }
        if (data_ov121_020f1b60.f_a40 == 1) {
            func_ov121_020ee4b0(0, 0x6B);
            do {
                r = func_ov121_020eeb78();
            } while (r == 0 || r == 0xE);
            func_ov121_020eea10();
        } else {
            if (PM_GetLCDPower() == 0) {
                do {
                } while (PM_SetLCDPower(1) != 1);
            }
            func_ov121_020ee468(0x80000);
            func_ov121_020ee220(0x80000, 0x40000000);
            do {
                r = func_ov121_020e7db8();
            } while (r == 0 || r == 0xE);
            func_ov121_020ee468(0x80000);
        }
    }
}
