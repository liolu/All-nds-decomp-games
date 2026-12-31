/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8(s32 a, s32 b);
void func_0202ae80(s32 a, u16 b);
extern M2C_UNK data_020af544;

s32 func_0204cc60(s32 arg0) {
    u32 sel;
    u16 val;

    sel = (u32) func_0202abf8(arg0, 0);
    switch (sel) {
    case 0:
        val = *(u16 *) ((u8 *) &data_020af544 + 0);
        break;
    case 1:
        val = *(u16 *) ((u8 *) &data_020af544 + 2);
        break;
    case 2:
        val = *(u16 *) ((u8 *) &data_020af544 + 4);
        break;
    case 3:
        val = *(u16 *) ((u8 *) &data_020af544 + 6);
        break;
    case 4:
        val = *(u16 *) ((u8 *) &data_020af544 + 8);
        break;
    default:
        val = 0;
        break;
    }
    func_0202ae80(arg0, val);
    return 1;
}
