/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_ov002_020eae68();
void func_ov002_020dbfa8();
void func_ov002_020dc068();
void func_0204ffe4();
extern s32 data_020b8260;
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov002_020f3cf8;

typedef struct {
    u8 unk_00[0x18];
} Ec208Slot;

void func_ov002_020ec208(u8 *arg0, s32 arg1, s16 arg2, s8 arg3) {
    u8 *sub;
    s32 obj;
    u8 idx;

    idx = arg0[0x1E];
    if (idx >= 5) {
        return;
    }
    *(s16 *) (arg0 + idx * 0x18 + 0x28) = arg2;
    *(s32 *) (arg0 + arg0[0x1E] * 0x18 + 0x3C) =
        *(s32 *) ((u8 *) *(u8 **) ((u8 *) &data_020bcc00 + 0xA60) + (arg3 - 1) * 4 + 0x110);
    *(s8 *) (arg0 + arg0[0x1E] * 0x18 + 0x2A) = arg3;
    obj                                       = func_0204e330(0x64);
    if (obj != 0) {
        func_ov002_020eae68(obj);
        *(void **) obj       = &data_ov002_020f3cf8;
        *(s8 *) (obj + 0x24) = 0;
    }
    func_ov002_020dbfa8(obj, (u8) (arg3 + 0x15), arg1, 0);
    func_ov002_020dc068(obj, 0x10, 0);
    *(s8 *) (obj + 0x26) = arg3;
    func_0204ffe4(data_020b8260, obj);
    sub                                        = *(u8 **) (obj + 0x20);
    *(s8 *) (sub + 0x54)                       = 0xC;
    *(s8 *) (sub + 0xC9)                       = 0x60;
    *(s8 *) (sub + 0xC8)                       = *(s8 *) (sub + 0xC9);
    *(s16 *) (*(u8 **) (obj + 0x20) + 0x1C)    = 1;
    *(s8 *) (*(u8 **) (obj + 0x20) + 0xB4)     = 0;
    *(s32 *) (arg0 + arg0[0x1E] * 0x18 + 0x38) = obj;
    arg0[0x1E]                                 = (u8) (arg0[0x1E] + 1);
}
