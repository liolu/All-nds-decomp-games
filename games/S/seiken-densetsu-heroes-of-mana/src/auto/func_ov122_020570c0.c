#include "m2c.h"

typedef struct {
    u8 pad[0xDD4];
    u32 v;
    u8 pad2[0xDE0 - 0xDD8];
    u32 x : 11;
    u32 f11 : 1;
    u32 y : 20;
} G;

extern void func_ov122_02055760(void);
extern void func_ov122_020555ac(void);
extern void func_ov122_02055370(void);
extern void func_ov122_020551bc(void);
extern void func_ov122_020568cc(void);
extern G data_ov122_02061504;

void func_ov122_020570c0(void) {
    switch (data_ov122_02061504.v) {
        case 1:
        case 2:
        case 4:
        case 0x20:
        case 0x40:
        case 0x80:
        case 0x100:
        case 0x200:
        case 0x8000:
        case 0x10000:
        case 0x40000:
        case 0x100000:
        case 0x200000:
        case 0x400000:
        case 0x800000:
        case 0x1000000:
        case 0x10000000:
        case 0x40000000:
            func_ov122_02055760();
            break;
        case 8:
        case 0x10:
            func_ov122_020555ac();
            break;
        case 0x400:
        case 0x800:
        case 0x1000:
        case 0x4000:
        case 0x20000000:
            func_ov122_02055370();
            break;
        case 0x2000000:
        case 0x4000000:
        case 0x8000000:
            if (data_ov122_02061504.f11 != 0) {
                func_ov122_02055760();
            } else {
                func_ov122_02055370();
            }
            break;
        case 0x2000:
            func_ov122_020551bc();
            break;
        case 0x20000:
        case 0x80000:
            func_ov122_020568cc();
            break;
    }
}
