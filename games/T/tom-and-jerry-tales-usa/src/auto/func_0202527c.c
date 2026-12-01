#include "m2c.h"
extern void func_0203b944(s32);
extern void func_02022b38(u8 *, s32);
extern s32 func_0201cf40(s32);
extern void func_0200a0d0(s32);
extern s32 func_020421f4(s32);
extern s32 func_0203d8b0(s32, u8 *);
extern void func_0203d718(s32, u16, u16, u8 *, s32, s32, void *);
extern void func_020277f8(s32);
extern void func_0203d0b0(s32, s32, s32, s32, s32, s32, void *);
extern s32 data_0206b8f8[];
extern s32 data_0206b9d0[];
extern u8 *data_0206e670;
extern u8 data_020b8b4c[];

s32 func_0202527c(u8 *arg0, u32 arg1) {
    func_0203b944(0);
    switch (arg1) {
        case 1:
            func_02022b38(arg0, 1);
            break;
        case 2:
            func_02022b38(arg0, 0);
            return *(s32 *) (arg0 + 0x24) | 0x01000000;
        case 3: {
            u8 id;
            u8 *font;
            s32 str;
            u16 y;
            u16 x;
            func_02022b38(arg0, 1);
            id = arg0[0x28];
            if (func_0201cf40(id) != 0 || id == 7) {
                func_0200a0d0(1);
                data_0206b8f8[1] = id;
            }
            font = data_0206e670;
            str  = func_020421f4(data_0206b9d0[data_0206b8f8[1]]);
            y    = 0xE - ((s32) (u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
            x    = (u16) (0x80 - (func_0203d8b0(str, font) >> 1));
            func_0203d718(str, x, y, font, 0, 0, data_020b8b4c);
            func_020277f8((u8) data_0206b8f8[1]);
            break;
        }
        case 4:
            func_02022b38(arg0, 0);
            func_0203d0b0(0, 0, 0xFF, 0x30, 0, 0, data_020b8b4c);
            break;
        default:
            break;
    }
    return 0;
}
