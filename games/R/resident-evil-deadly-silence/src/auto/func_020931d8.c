/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s8 unk_02;
    u8 unk_03[0x9];
    u16 unk_0c;
    u16 unk_0e;
} Obj;

s32 func_02093348();
s32 func_02093264();
s32 func_020931d8(Obj *arg0, u32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    u32 var_r1;

    var_r1 = arg1;
    if ((u32) arg0->unk_0c <= (u32) arg0->unk_0e) {
        return 0;
    }
    if (var_r1 < 0x100U) {
        temp_r0_2 = arg0->unk_01 & 0xC;
        if (temp_r0_2 != 0) {
            switch (temp_r0_2) {                    /* irregular */
                case 8:
                    var_r1 = (u32) (u16) (var_r1 + 0x400);
                    break;
                case 4:
                    var_r1 = (u32) (u16) (var_r1 + 0x100);
                    break;
            }
        }
    }
    temp_r0 = func_02093264(arg0, func_02093348(var_r1));
    if (temp_r0 != 0) {
        arg0->unk_0e = (u16) (arg0->unk_0e + temp_r0);
        arg0->unk_02 = 1;
    }
    return temp_r0;
}
