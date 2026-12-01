#include "m2c.h"

typedef struct {
    u8 pad[0x324];
    u16 a;
    u16 b;
    s32 c;
} T;

extern void func_02051edc(s32, void *, s32);
extern s32 func_02062ee4(s32, s32);
extern void func_02050afc(void *, s32);
extern void func_0203cc40(s32, s32);
extern void func_0204e004(void *, s32, s32);
extern void func_0204e058(void *, s32, s32);
extern s32 data_020b84bc;
extern T data_020b84c0[];

void func_0203bb58(void) {
    if (data_020b84c0[data_020b84bc].c != 0) {
        func_02051edc(0xc0, &data_020b84c0[data_020b84bc], 0x210);
        data_020b84c0[data_020b84bc].a = func_02062ee4(
            (data_020b84c0[data_020b84bc].b + 0x7f) & ~(data_020b84c0[data_020b84bc].b - 1), data_020b84c0[data_020b84bc].b);
    } else {
        func_02051edc(0xc0, &data_020b84c0[data_020b84bc], 0x218);
        data_020b84c0[data_020b84bc].a = 0;
    }
    func_02050afc(&data_020b84c0[data_020b84bc], 0x218);
    func_0203cc40(4, data_020b84bc);
    if (data_020b84bc == 0) {
        func_0204e004(&data_020b84c0[data_020b84bc], 0, 0x218);
    } else {
        func_0204e058(&data_020b84c0[data_020b84bc], 0, 0x218);
    }
}
