/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003b68 from atama-de-do-kotencotenco/src/donor/func_02003b68.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020bda38();
extern void func_020bf9d8();
extern s32 data_021f957c;
extern u32 data_021f9578;
extern u32 data_021f9574;
#pragma thumb off
void func_020bf9d8() {
    data_021f957c = (s32) func_020bda38();
    switch (data_021f957c) {
        case 0:
            break;
        case 0x10:
            data_021f9578 = 0x06880000;
            data_021f9574 = 0x0;
            break;
        case 0x40:
            data_021f9578 = 0x06894000;
            data_021f9574 = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_021f9578 = 0x06890000;
            data_021f9574 = 0x0;
            break;
    }
}
