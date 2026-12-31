/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207e188(s32);
s32 func_02016274(void *, void *, s32, s32, s32, s32, s32, s32, s32);
s32 func_0207e4a4(s32);
void func_0200f2e4(s32, void *, s32);
void func_0207e198(s32);
void func_0200f3ac(void *, s32, s32);
void func_0200f468(void *, void *, s32);
extern u8 data_02092788;
extern u8 data_021c2978;

s32 func_0207e1b4(s32 arg0) {
    s32 found;

    func_0207e188(arg0);
    switch (*(s32 *) (arg0 + 0x24)) {
    case 0x1001:
    case 0xD01:
    case 0x901:
        found = func_02016274(0, &data_021c2978, 0x20, 0, 0, 0, 6, 1, 0);
        break;
    case 0x1402:
    case 0x1302:
    case 0x1202:
        found = func_02016274(0, &data_021c2978, 0x20, 0, 0, 0, 6, 1, 0);
        break;
    case 0xF03:
        found = func_02016274(0, &data_021c2978, 0x20, 0, 0, 0, 6, 1, 0);
        break;
    }
    if (found != 0 && func_0207e4a4(arg0) == 0) {
        func_0200f2e4(0, &data_021c2978, 0x20);
        func_0200f468(&data_02092788, &data_021c2978, 0xE);
        switch (*(s32 *) (arg0 + 0x24)) {
        case 0x1001:
        case 0xD01:
        case 0x901:
            func_02016274(&data_021c2978, 0, 0x20, 0, 0, 0, 8, 0xA, 1);
            break;
        case 0x1402:
        case 0x1302:
        case 0x1202:
            func_02016274(&data_021c2978, 0, 0x20, 0, 0, 0, 7, 0xA, 1);
            break;
        case 0xF03:
            func_02016274(&data_021c2978, 0, 0x20, 0, 0, 0, 8, 0xA, 1);
            break;
        }
        func_0200f3ac(&data_021c2978, 0xFF, 0xE);
    }
    func_0207e198(arg0);
    return found != 0;
}
