#include "m2c.h"

u32 func_02022724(void *, s32, s32);
void func_0200a0d0(s32);
s32 func_0201d3b8(u8);
u32 func_0201d520(u8);
void func_02025d7c(u8);
void func_02026328(u8);
void func_02026850(s32);
extern u8 data_0206b8f8;
extern u8 data_0206e6b4[];
extern u8 data_020877b0[];
extern u8 data_0208784c[];

void func_02025c5c(void) {
    u32 r;
    u32 k;

    r = func_02022724(data_0208784c, 0, 1);
    if (!(r & 0x1000000)) {
        return;
    }
    k = r & 0xff;
    if (k == 0x12) {
        if (func_0201d520(data_0206b8f8) > 1 || (((u32) (data_0206e6b4[0x5f] << 27) >> 31) == 0 && data_020877b0[2] != 0)) {
            if (data_020877b0[0x11] != 0 || data_020877b0[2] != 0) {
                func_0200a0d0(1);
                func_02025d7c(data_0206b8f8);
                return;
            }
        }
    }
    if (k == 0xb) {
        if (data_0206e6b4[0x50] != 0) {
            if (func_0201d3b8(data_0206b8f8) != 0 && data_020877b0[0x11] != 0) {
                func_0200a0d0(10);
                func_02026328(data_0206b8f8);
                return;
            }
        }
    }
    if (k != 0x13) {
        return;
    }
    if (data_020877b0[0x18] == 0) {
        return;
    }
    func_0200a0d0(1);
    func_02026850(*(s32 *) (data_020877b0 + 0x20));
}
