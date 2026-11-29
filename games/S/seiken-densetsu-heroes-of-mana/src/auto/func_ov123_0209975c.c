#include "m2c.h"

void func_ov123_02089278(s32, s32);
extern u8 data_ov123_020dcde8[];

void func_ov123_0209975c(s32 a, s32 b) {
    u8 *p;
    s32 i;
    switch (a) {
        case 0:
            func_ov123_02089278(b, 8);
            func_ov123_02089278(b, 0xA);
            func_ov123_02089278(b, 0x32);
            func_ov123_02089278(b, 0x33);
            func_ov123_02089278(b, 0x34);
            func_ov123_02089278(b, 0x35);
            func_ov123_02089278(b, 0x36);
            p = data_ov123_020dcde8;
            for (i = 0; i < 0x9A; i++) {
                if (*p != 0) {
                    func_ov123_02089278(b, *p);
                }
                p += 0xC;
            }
            break;
        case 1:
            return;
        case 2:
            break;
    }
}
