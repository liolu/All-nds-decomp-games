/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205898c from children-of-mana/src/auto/func_0205898c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02094aac();
extern void func_02096ae4();
extern s32 data_0215e15c;
extern u32 data_0215e158;
extern u32 data_0215e154;
#pragma thumb off
void func_02096ae4() {
    data_0215e15c = (s32) func_02094aac();
    switch (data_0215e15c) {
        case 0:
            break;
        case 0x10:
            data_0215e158 = 0x06880000;
            data_0215e154 = 0x0;
            break;
        case 0x40:
            data_0215e158 = 0x06894000;
            data_0215e154 = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_0215e158 = 0x06890000;
            data_0215e154 = 0x0;
            break;
    }
}
