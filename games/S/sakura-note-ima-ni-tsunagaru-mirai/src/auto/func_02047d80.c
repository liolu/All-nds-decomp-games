/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1C];
    s32 unk_1C;
} DataG;

s32 func_0202abf8();
void func_0202ae80();
extern DataG data_021c1518;

s32 func_02047d80(s32 arg0) {
    if (func_0202abf8(arg0, 0) != 0) {
        data_021c1518.unk_1C |= 2;
    } else {
        data_021c1518.unk_1C &= ~2;
    }
    func_0202ae80(arg0, 1);
    return 1;
}
