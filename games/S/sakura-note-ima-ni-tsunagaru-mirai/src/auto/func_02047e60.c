/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 p[0x1C]; u32 flags; } H;
s32 func_0202abf8(s32, s32);
void func_02043264(void *, s32, s32);
extern M2C_UNK data_021c0648;
extern H data_021c1518;

s32 func_02047e60(s32 arg0) {
    s32 a;

    if (func_0202abf8(arg0, 2) != 0) {
        data_021c1518.flags |= 2;
    } else {
        data_021c1518.flags &= ~2;
    }
    a = func_0202abf8(arg0, 0);
    func_02043264(&data_021c0648, a, func_0202abf8(arg0, 1));
    return 1;
}
