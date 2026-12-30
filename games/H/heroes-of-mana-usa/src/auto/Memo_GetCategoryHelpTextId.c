/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct E {
    u8 pad[0x10];
    u32 a : 22;
    u32 v : 8;
    u32 b : 2;
} E;
typedef struct P {
    u8 pad[0x14];
    s16 idx;
} P;
extern P data_ov117_020f0ee0;
extern u8 *data_ov117_020f0ec4;
s32 Memo_TestMissionFlag(s32, s32);

s32 Memo_GetCategoryHelpTextId(u32 n) {
    s32 r4;
    s32 r0 = 8;
    switch (n) {
        case 0:
        case 3:
        default:
            break;
        case 1:
            r0 = 4;
            r4 = 8;
            break;
        case 2:
            r0 = 1;
            r4 = 9;
            break;
        case 4:
            r0 = 5;
            r4 = 10;
            break;
        case 5:
            r0 = 2;
            r4 = 11;
            break;
    }
    if (Memo_TestMissionFlag(r0, ((E *) (data_ov117_020f0ec4 + data_ov117_020f0ee0.idx * 0x14))->v) != 0) {
        return r4 + 0x1e;
    }
    return n + 0x1e;
}
