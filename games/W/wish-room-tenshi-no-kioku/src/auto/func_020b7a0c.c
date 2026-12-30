/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

s32 func_020c4d50();
s32 func_020c4988();
void func_020c42e4();
s32 func_020c49dc();
void func_020c290c();
void func_020c4aac();
extern s8 data_021f5918;
extern s32 data_021f591c;
extern s32 data_021f5920;
extern u8 data_021f5940[][0x11E0];

s32 func_020b7a0c(void) {
    if (data_021f591c == 0) {
        while (func_020c4d50(0) != 0) {
        }
        if (func_020c4988(data_021f5920) == 0) {
            return 0;
        }
        if (data_021f5918 < 0) {
            data_021f5918 = 1;
        }
        func_020c42e4(data_021f5940[data_021f5918]);
        data_021f5920 = func_020c49dc();
        if (data_021f5918 == 0) {
            data_021f5918 = 1;
        } else {
            data_021f5918 = 0;
        }
        func_020c290c(data_021f5940[data_021f5918], 0x11E0);
        func_020c4aac(0);
        return 1;
    }
    func_020c42e4(data_021f5940);
    data_021f5920 = func_020c49dc();
    data_021f591c = 0;
    return 0;
}
