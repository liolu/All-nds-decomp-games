/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02121f64[];
extern u16 data_02122040[];

extern u8 data_0213ad98[];

void func_020adad0(u16);

void func_020adb74(s32 kind) {
    s32 index;

    switch (data_02121f64[data_0213ad98[0]]) {
        case 0:
            if (data_0213ad98[1] == 0x10) {
                index = 0;
            } else if (data_0213ad98[1] == 7) {
                index = 5;
            } else if (data_0213ad98[1] == 0x1B) {
                index = 6;
            }
            break;
        case 1:
            if (data_0213ad98[1] == 3) {
                index = 1;
            } else if (data_0213ad98[1] == 7) {
                index = 2;
            } else if (data_0213ad98[1] == 0xE) {
                index = 3;
            } else if (data_0213ad98[1] == 0x15) {
                index = 7;
            }
            break;
        case 2:
            if (data_0213ad98[1] == 5) {
                index = 4;
            }
            break;
        case 3:
            break;
        case 4:
            if (data_0213ad98[1] == 7) {
                index = 8;
            }
            break;
    }
    func_020adad0(data_02122040[kind + index * 2]);
}
