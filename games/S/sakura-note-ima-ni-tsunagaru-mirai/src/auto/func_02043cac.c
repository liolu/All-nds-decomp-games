/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02040d20();
void func_0204344c(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern M2C_UNK data_021c0570;

void func_02043cac(s32 self, s32 src, s32 dst, s32 kind, s32 id, s32 param, s32 flags, s32 last) {
    s32 obj = func_02040d20(&data_021c0570, id);

    if (obj != 0) {
        flags |= 0x100000;
    }
    if (src & 0x80000000) {
        if (dst & 0x80000000) {
            func_0204344c(self, (src & ~0x80000000) | 0x80000000, (dst & ~0x80000000) | 0x80000000, 0, obj, param, kind, 1, 0xA0, flags, last);
            return;
        }
        func_0204344c(self, (src & ~0x80000000) | 0x80000000, dst, 0, obj, param, kind, 1, 0xA0, flags, last);
        return;
    }
    if (dst & 0x80000000) {
        func_0204344c(self, src, (dst & ~0x80000000) | 0x80000000, 0, obj, param, kind, 1, 0xA0, flags, last);
        return;
    }
    func_0204344c(self, src, dst, 0, obj, param, kind, 1, 0xA0, flags, last);
}
