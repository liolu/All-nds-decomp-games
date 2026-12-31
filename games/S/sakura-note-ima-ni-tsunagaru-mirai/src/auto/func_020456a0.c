/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_01ffeb88(void *, s32, s32);
void func_0200f2e4(s32, s32, s32);
void func_02033068(s32, s32, s32, s32);
void func_01ffebd8(s32);
void func_01ffebc8(void);
void func_01ffebac(void *, s32);
extern u8 data_020af480[];
extern s32 data_021b1b7c[];
extern s32 data_021b1b9c[];
extern u8 data_021c0648[];

void func_020456a0(void *arg0, s32 type, s32 clear) {
    s32 buf = func_01ffeb88(data_020af480, 0x800, -0x20);

    func_0200f2e4(0, buf, 0x800);
    if (*(s32 *) (data_021c0648 + 0x84) != 0) {
        func_02033068(type, 0, buf, 0x800);
        func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
        func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
    } else {
        func_01ffebc8();
    }
    switch (type) {
    case 8:
        if (clear != 0) {
            func_02033068(0x4, 0, buf, 0x40);
        }
        data_021b1b7c[0] = 0;
        data_021b1b7c[1] = 0;
        break;
    case 9:
        if (clear != 0) {
            func_02033068(0x5, 0, buf, 0x40);
        }
        data_021b1b7c[2] = 0;
        data_021b1b7c[3] = 0;
        break;
    case 10:
        if (clear != 0) {
            func_02033068(0x6, 0, buf, 0x40);
        }
        data_021b1b7c[4] = 0;
        data_021b1b7c[5] = 0;
        break;
    case 11:
        if (clear != 0) {
            func_02033068(0x7, 0, buf, 0x40);
        }
        data_021b1b7c[6] = 0;
        data_021b1b7c[7] = 0;
        break;
    case 24:
        if (clear != 0) {
            func_02033068(0x14, 0, buf, 0x40);
        }
        data_021b1b9c[0] = 0;
        data_021b1b9c[1] = 0;
        break;
    case 25:
        if (clear != 0) {
            func_02033068(0x15, 0, buf, 0x40);
        }
        data_021b1b9c[2] = 0;
        data_021b1b9c[3] = 0;
        break;
    case 26:
        if (clear != 0) {
            func_02033068(0x16, 0, buf, 0x40);
        }
        data_021b1b9c[4] = 0;
        data_021b1b9c[5] = 0;
        break;
    case 27:
        if (clear != 0) {
            func_02033068(0x17, 0, buf, 0x40);
        }
        data_021b1b9c[6] = 0;
        data_021b1b9c[7] = 0;
        break;
    }
    if (*(s32 *) (data_021c0648 + 0x84) != 0) {
        func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
    } else {
        func_01ffebc8();
    }
    func_01ffebac(data_020af480, buf);
}
