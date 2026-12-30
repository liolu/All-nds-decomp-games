/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

s32 func_020c6c0c();
s32 func_020c6844();
void func_020c61a0();
s32 func_020c6898();
void func_020c46c4();
void func_020c6968();
extern s8 data_021f8dc4;
extern s32 data_021f8dc8;
extern s32 data_021f8dcc;
extern u8 data_021f8e00[][0x11E0];

s32 func_020b97c4(void) {
    if (data_021f8dc8 == 0) {
        while (func_020c6c0c(0) != 0) {
        }
        if (func_020c6844(data_021f8dcc) == 0) {
            return 0;
        }
        if (data_021f8dc4 < 0) {
            data_021f8dc4 = 1;
        }
        func_020c61a0(data_021f8e00[data_021f8dc4]);
        data_021f8dcc = func_020c6898();
        if (data_021f8dc4 == 0) {
            data_021f8dc4 = 1;
        } else {
            data_021f8dc4 = 0;
        }
        func_020c46c4(data_021f8e00[data_021f8dc4], 0x11E0);
        func_020c6968(0);
        return 1;
    }
    func_020c61a0(data_021f8e00);
    data_021f8dcc = func_020c6898();
    data_021f8dc8 = 0;
    return 0;
}
