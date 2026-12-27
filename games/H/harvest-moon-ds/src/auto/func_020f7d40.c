/* compiler: 2.0/sp1p5 */
#include "m2c.h"
void func_020f7ca4(s32, s32, s32, s32);
void func_020f7b20(s32, s32, s32, s32, s32, s32, s32);
void func_020f7ba4(s32, s32, s32);
s32 func_020faa9c(s32, s32, s32, s32);
void func_020f7c54(s32, s32, s32, s32);
void func_020faa08(s32, s32);
extern u16 data_0215e250[][2];
#define data_0215e256 ((u16(*)[2])((u8 *) data_0215e250 + 6))
extern u16 data_0215e258[][2];
typedef struct {
    u16 a : 1;
    u16 b : 3;
    u16 c : 1;
    u16 pad;
} Rec;
typedef struct {
    u8 pad[0x61ec];
    Rec e[1];
} G;
extern G *data_021c8c5c;
static inline Rec *GetRec(s32 i) {
    return (Rec *) ((u8 *) data_021c8c5c + 0x61ec) + i;
}

void func_020f7d40(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, s32 arg5) {
    s32 x = arg1 * 2;
    s32 y = arg2 * 2;

    switch (arg3) {
        case 0:
            switch (arg4) {
                case 0:
                    return;
                case 1:
                    func_020f7ca4(arg0, 0x2D, 0x37, 0x2300);
                    func_020f7ca4(arg0, 0x2D, 0x3C, 0x1301);
                    func_020f7ca4(arg0, 0x2D, 0x39, 8);
                    func_020f7b20(arg0, 0x2D, 0x3B, 0x10, 7, 2, 0xF);
                    return;
                case 2:
                    func_020f7c54(arg0, func_020faa9c(arg0, 2, 0x3E, 0x36), 7, 9);
                    func_020f7ca4(arg0, 0x2D, 0x36, 0x2302);
                    func_020f7ca4(arg0, 0x2D, 0x3C, 0x1303);
                    func_020f7ca4(arg0, 0x2D, 0x39, 9);
                    func_020f7b20(arg0, 0x2D, 0x3B, 0x18, 7, 2, 0xF);
                    return;
            }
            return;
        case 3:
            func_020f7ca4(arg0, x + 1, y - 2, arg4 + 0x2100);
            func_020f7ca4(arg0, x + 1, y + 3, arg4 + 0x1104);
            func_020f7ca4(arg0, x, y, 0xA);
            func_020f7b20(arg0, x, y, 8, 0xA, 0, 0xFF);
            func_020f7b20(arg0, x + 1, y + 2, 6, 6, 2, 0xFF);
            func_020f7ba4(arg0, x + 1, y + 8);
            return;
        case 1:
            func_020f7ca4(arg0, x + 1, y - 2, arg4 + 0x2210);
            func_020f7ca4(arg0, x + 1, y + 3, arg4 + 0x1214);
            func_020f7ca4(arg0, x, y, 0xD);
            func_020f7b20(arg0, x, y, 0xC, 0xC, 0, 0xFF);
            func_020f7b20(arg0, x + 1, y + 2, 0xA, 8, 2, 0xFF);
            func_020f7ba4(arg0, x + 1, y + 0xA);
            func_020f7ca4(arg0, x + 4, y + 6, 0x1C);
            if (arg5 != 0) {
                return;
            }
            func_020f7b20(arg0, x + 4, y + 8, 4, 1, 0x10, 0xF0);
            func_020f7b20(arg0, x + 4, y + 0xA, 4, 1, 0x20, 0xF0);
            return;
        case 2:
            func_020f7ca4(arg0, x + 1, y - 2, arg4 + 0x2108);
            func_020f7ca4(arg0, x + 1, y + 5, arg4 + 0x110C);
            func_020f7ca4(arg0, x, y, 0xB);
            func_020f7b20(arg0, x, y, 0xA, 0xC, 0, 0xFF);
            func_020f7b20(arg0, x + 1, y + 2, 8, 8, 2, 0xFF);
            func_020f7ba4(arg0, x + 1, y + 0xA);
            func_020f7ca4(arg0, x + 3, y + 6, 0x16);
            if (arg5 != 0) {
                return;
            }
            func_020f7b20(arg0, x + 4, y + 8, 2, 1, 0x10, 0xF0);
            func_020f7b20(arg0, x + 4, y + 0xA, 2, 1, 0x20, 0xF0);
            return;
        case 4:
        case 5:
        case 6: {
            s32 i = arg3 - 4;
            func_020f7ca4(arg0, x + 1, y - 2, arg4 + data_0215e256[i][0]);
            func_020f7ca4(arg0, x + 1, y + 3, arg4 + data_0215e258[i][0]);
            func_020f7ca4(arg0, x, y, 0xC);
            func_020f7b20(arg0, x, y, 8, 0xA, 0, 0xFF);
            func_020f7b20(arg0, x + 1, y + 2, 6, 6, 2, 0xFF);
            func_020f7ba4(arg0, x + 1, y + 8);
            if (arg5 != 0) {
                return;
            }
            func_020f7b20(arg0, x + 3, y + 6, 2, 2, 0x40, 0xF0);
            return;
        }
        case 7:
            func_020f7ca4(arg0, x + 1, y - 2, arg4 + 0x2200);
            func_020f7ca4(arg0, x + 1, y + 4, arg4 + 0x1204);
            func_020f7ca4(arg0, x, y, 0xC);
            func_020f7b20(arg0, x, y, 8, 0xA, 0, 0xFF);
            func_020f7b20(arg0, x + 1, y + 2, 6, 6, 2, 0xFF);
            func_020f7ba4(arg0, x + 1, y + 8);
            func_020f7ca4(arg0, x + 2, y + 4, 0x18);
            if (arg5 != 0) {
                return;
            }
            func_020f7b20(arg0, x + 3, y + 6, 2, 1, 0x10, 0xF0);
            func_020f7b20(arg0, x + 3, y + 8, 2, 1, 0x20, 0xF0);
            return;
        case 8:
            func_020f7ca4(arg0, x + 1, y - 2, arg4 + 0x2208);
            func_020f7ca4(arg0, x + 1, y + 3, arg4 + 0x120C);
            func_020f7ca4(arg0, x, y, 0xC);
            func_020f7b20(arg0, x, y, 8, 0xA, 0, 0xFF);
            func_020f7b20(arg0, x + 1, y + 2, 6, 6, 2, 0xFF);
            func_020f7ba4(arg0, x + 1, y + 8);
            func_020f7ca4(arg0, x + 2, y + 4, 0x1A);
            if (arg5 != 0) {
                return;
            }
            func_020f7b20(arg0, x + 3, y + 6, 2, 1, 0x10, 0xF0);
            func_020f7b20(arg0, x + 3, y + 8, 2, 1, 0x20, 0xF0);
            return;
        case 9:
            func_020f7ca4(arg0, 0x10, 0, arg4 + 0x2100);
            func_020f7ca4(arg0, 0x11, 7, arg4 + 0x1104);
            func_020f7ca4(arg0, 0x10, 8, 0);
            func_020f7b20(arg0, 0x11, 7, 8, 6, 2, 0xF);
            if (arg5 != 0) {
                return;
            }
            func_020f7b20(arg0, 0x14, 0xB, 2, 1, 0x10, 0xF0);
            func_020f7b20(arg0, 0x14, 0xD, 2, 1, 0x20, 0xF0);
            return;
        case 10:
            func_020f7ca4(arg0, 0x2A, 0, 0x18);
            func_020f7b20(arg0, 0x2B, 7, 7, 4, 2, 0xF);
            func_020f7ca4(arg0, 0x2C, 0xB, 0x1119);
            func_020f7ca4(arg0, 0x2D, 6, arg4 + 0x1B);
            func_020f7ca4(arg0, 0x2D, 6, 0x1116);
            if (arg5 != 0) {
                return;
            }
            func_020f7b20(arg0, 0x2D, 8, 3, 3, 0x40, 0xF0);
            return;
        case 11:
            func_020f7ca4(arg0, 0x30, 0, 0x19);
            func_020f7b20(arg0, 0x31, 7, 7, 4, 2, 0xF);
            func_020f7ca4(arg0, 0x32, 0xB, 0x111A);
            func_020f7ca4(arg0, 0x33, 6, arg4 + 0x1B);
            func_020f7ca4(arg0, 0x33, 6, 0x1116);
            if (arg5 == 0) {
                func_020f7b20(arg0, 0x33, 8, 3, 3, 0x40, 0xF0);
            }
            if (GetRec(7)->a || GetRec(7)->c) {
                func_020f7ca4(arg0, 0x30, 0, 0x1A);
            }
            return;
        case 12:
        case 13:
        case 14:
            func_020f7ca4(arg0, 0x35, 0xF, 0x23);
            func_020f7ca4(arg0, 0x36, 0xD, 0x111B);
            func_020f7ca4(arg0, 0x35, 0xD, 0x211C);
            func_020f7b20(arg0, 0x35, 0xF, 6, 7, 2, 0xF);
            func_020f7b20(arg0, 0x36, 0xF, 4, 5, 0, 0xF);
            if (arg5 != 0) {
                return;
            }
            func_020f7b20(arg0, 0x36, 0x13, 4, 1, 0x10, 0xF0);
            return;
        case 15:
            func_020faa08(arg0, 0xA);
            func_020f7b20(arg0, x, y, 6, 8, 0, 0xFF);
            if (arg5 == 0) {
                func_020f7b20(arg0, x, y, 6, 8, 0x40, 0xFF);
            }
            func_020f7b20(arg0, x + 1, y + 1, 4, 6, 0x71, 0xFF);
            break;
    }
}
