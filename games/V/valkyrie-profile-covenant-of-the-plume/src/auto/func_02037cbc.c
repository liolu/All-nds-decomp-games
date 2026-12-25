/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 lo;
    s32 hi;
} V8;

s32 func_020374f4(void *self);
void func_02038504(void *self, void *buf, s32 n, s32 z);
void func_0202ef90(void *buf, void *d);
extern s32 data_020b3868;

void func_02037cbc(u8 *arg0) {
    s32 *p10c;

    p10c = (s32 *) (arg0 + 0x10C);
    if (*p10c == 0) {
        *(s32 *) (arg0 + 0xC0) = 4;
        return;
    }
    *(s32 *) (arg0 + 0xC0)  = 2;
    *(u64 *) (arg0 + 0x218) = *(u64 *) (arg0 + 0x100);
    if (func_020374f4(arg0) == 1) {
        return;
    }
    func_02038504(arg0, arg0 + 0x9C, 0x20, 0);
    *(u8 **) (arg0 + 0xA4) = arg0 + 0x18;
    *(s32 *) (arg0 + 0xA8) = *(s32 *) (arg0 + 0x98);
    *(s32 *) (arg0 + 0xAC) = *(s32 *) (arg0 + 0x210);
    *(s32 *) (arg0 + 0xB0) = *(s32 *) (arg0 + 0x214);
    *(u64 *) (arg0 + 0xB4) = *(u64 *) (arg0 + 0x218);
    func_0202ef90(arg0 + 0x9C, &data_020b3868);
    *(s32 *) (arg0 + 0xBC) = 1;
}
