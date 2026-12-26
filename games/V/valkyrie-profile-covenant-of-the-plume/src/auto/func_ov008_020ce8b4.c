/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov008_020ccfd8();
void func_ov008_020ce8b4(s32 arg0, u8 arg1, u8 arg2) {
    s32 layer;
    u8 w;
    s32 pal;
    u8 x;
    s32 y;
    s32 row;
    s8 line;
    line  = M2C_FIELD(arg0, s8 *, 0xA0) + 1;
    y     = M2C_FIELD(arg0, u8 *, 0x83);
    x     = M2C_FIELD(arg0, u8 *, 0x82);
    layer = M2C_FIELD(arg0, u8 *, 0x8B);
    pal   = (u8) (M2C_FIELD(arg0, u8 *, 0x1A8) * 2);
    w     = (u8) (M2C_FIELD(arg0, s8 *, 0x80) - 1);
    row   = y + line;
    func_ov008_020ccfd8(M2C_FIELD(arg0, s32 *, 0x60), x, row, w, pal, (s32) M2C_FIELD(arg0, u16 *, 0x6C), layer);
    func_ov008_020ccfd8(M2C_FIELD(arg0, s32 *, 0x60), x, row, 1, pal, (s32) M2C_FIELD(arg0, u16 *, 0x6A), layer);
    func_ov008_020ccfd8(M2C_FIELD(arg0, s32 *, 0x60), x + w, row, 1, pal, (s32) M2C_FIELD(arg0, u16 *, 0x6E), layer);
    if (arg2 == 0) {
        return;
    }
    {
        s32 row2;
        row2 = y + (s8) ((arg1 * 2) + line);
        func_ov008_020ccfd8(M2C_FIELD(arg0, s32 *, 0x60), x, row2, w, 2, (s32) M2C_FIELD(arg0, u16 *, 0x78), layer);
        func_ov008_020ccfd8(M2C_FIELD(arg0, s32 *, 0x60), x, row2, 1, 2, (s32) M2C_FIELD(arg0, u16 *, 0x76), layer);
        func_ov008_020ccfd8(M2C_FIELD(arg0, s32 *, 0x60), x + w, row2, 1, 2, (s32) M2C_FIELD(arg0, u16 *, 0x7A), layer);
    }
}
